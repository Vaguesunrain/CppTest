#!/bin/bash

# --- Definitions ---
CLASS_LIST="class_list.txt"
SRC_DIR="Leetcode"
MAIN_CPP="main.cpp"
EXECUTABLE="main_executable"
PYTHON_SCRIPT="generate_header_for_target.py" # Name of the Python script

# Check if the class list exists
if [ ! -f "$CLASS_LIST" ]; then
    echo "Error: $CLASS_LIST file not found. Please run generate_list.sh first."
    exit 1
fi

# Find the target class name from the list (marked with '1')
TARGET_CLASS=$(grep ' 1$' "$CLASS_LIST" | awk '{print $1}')

# Check if a target class was found
if [ -z "$TARGET_CLASS" ]; then
    echo "Error: No class marked with '1' was found in $CLASS_LIST."
    exit 1
fi

# Check if more than one class is marked
if [ $(echo "$TARGET_CLASS" | wc -w) -ne 1 ]; then
    echo "Error: More than one class is marked with '1'. Please ensure only one is selected."
    exit 1
fi

echo "Found target class: $TARGET_CLASS"

# -----------------------------------------------------
# NEW: Automatically generate the header file
# -----------------------------------------------------
echo "-> Step 1: Generating header file for $TARGET_CLASS..."
python3 "$PYTHON_SCRIPT" # Execute the Python script

# Check if the Python script was successful
if [ $? -ne 0 ]; then
    echo "Error during header file generation. Aborting."
    exit 1
fi
echo "Header generation successful."

# -----------------------------------------------------
# Dynamically generate main.cpp
# -----------------------------------------------------
echo "-> Step 2: Generating $MAIN_CPP..."

cat > "$MAIN_CPP" << EOL
#include <iostream>
#include "${SRC_DIR}/${TARGET_CLASS}.h" // Includes the newly generated header

int main() {
    std::cout << "--- Dynamically loading and running ${TARGET_CLASS} ---" << std::endl;

    ${TARGET_CLASS} instance;
    instance.run(); // Call the unified run method

    std::cout << "--- ${TARGET_CLASS} execution finished ---" << std::endl;
    return 0;
}
EOL

echo "$MAIN_CPP generated successfully."

# -----------------------------------------------------
# Compile the project
# -----------------------------------------------------
echo "-> Step 3: Compiling the project..."
# We need to compile main.cpp and the target class's .cpp file
# -I. tells the compiler to look for headers in the current directory
g++ -std=c++11 -I. -o "$EXECUTABLE" "$MAIN_CPP" "${SRC_DIR}/${TARGET_CLASS}.cpp"

# Check if compilation was successful
if [ $? -ne 0 ]; then
    echo "Compilation failed."
    exit 1
fi
echo "Compilation successful. Executable: $EXECUTABLE"

# -----------------------------------------------------
# Run the executable
# -----------------------------------------------------
echo "-> Step 4: Running the program..."
./"$EXECUTABLE"
