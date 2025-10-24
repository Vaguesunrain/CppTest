#########################################################################
# File Name: generate_list.sh
# Author: Ame
# mail: rsun3506@gmail.com
# Created Time: 2025年10月14日 星期二 14时59分13秒
#########################################################################
#!/bin/bash
#!/bin/bash

# 定义要扫描的目录
SEARCH_DIR="Leetcode"
# 定义输出的列表文件名
OUTPUT_FILE="class_list.txt"

# 检查目录是否存在
if [ ! -d "$SEARCH_DIR" ]; then
    echo "错误: 目录 $SEARCH_DIR 不存在。"
    exit 1
fi

# 清空旧的列表文件
> "$OUTPUT_FILE"

# 查找所有.cpp文件，并提取不带后缀的文件名作为类名
for file in $(find "$SEARCH_DIR" -type f -name "*.cpp"); do
    # 从路径中提取文件名
    filename=$(basename -- "$file")
    # 去掉.cpp后缀
    classname="${filename%.cpp}"
    # 将 "classname 0" 写入文件
    echo "$classname 0" >> "$OUTPUT_FILE"
done

echo "类列表已生成到 $OUTPUT_FILE 文件中。"
echo "请手动修改你想要运行的类的标志位为 1。"
