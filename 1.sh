#!/bin/bash

# 彩色输出（更美观）
GREEN="\033[32m"
RESET="\033[0m"

echo -e "${GREEN}==============================================${RESET}"
echo -e "${GREEN}          Git 初始化并首次提交${RESET}"
echo -e "${GREEN}==============================================${RESET}"

# 执行命令
git init
git add ./
git commit -m "first commit"
git branch -M main

echo -e "${GREEN}✅ 所有操作完成！当前分支: main${RESET}"