# C 语言练习

学习 C 语言过程中的练习代码，按主题整理。主要用来记录学习进度，并练习 Git 的基本工作流。

## 文件说明

| 文件 | 内容 |
| --- | --- |
| `hello.c` | 输出 Hello, C Language! |
| `add_two_numbers.c` | 输入两个整数求和 |
| `sizeof_char.c` | 查看 `char` 类型占用的字节数 |
| `four_operations.c` | 两数的加、减、乘、除 |
| `simple_calculator.c` | 循环计算器，支持 + - * /，处理输入错误和除零 |
| `leap_year_basic.c` | 判断闰年（循环输入，输入 -1 退出） |
| `leap_year.c` | 判断闰年（带完整输入校验，输入 0 退出） |
| `multiplication_table.c` | 输出 n 以内的乘法表 |
| `separate_numbers.c` | 统计整数位数并按位输出 |
| `cm_to_feet.c` | 厘米换算为英尺、英寸 |
| `sum_even_odd.c` | 求 0～n 之间偶数和与奇数和 |
| `reduce_fraction.c` | 用辗转相除法约分 |
| `prime_range.c` | 统计 [m, n] 内素数的个数并求和 |
| `fraction_sequence_sum.c` | 计算数列 2/1 + 3/2 + 5/3 + … 前 n 项和 |
| `guess_number.c` | 猜数字游戏（1–100），含非法输入处理 |
| `BackTrack/main.c` | 回溯法练习：子集树、全排列、图的着色 |
| `console_utf8.h` | 让 Windows 控制台正确显示 UTF-8 中文的辅助头文件 |

## 编译与运行

需要 C 编译器，Windows 上可用 MinGW-w64 的 GCC。以单个文件为例：

```
gcc guess_number.c -o guess_number.exe
.\guess_number.exe
```

在 VS Code 中打开某个 `.c` 文件后按 F5，可以编译并调试当前文件。

## 说明

- 编译产生的 `.exe`、`.obj` 以及 `.vscode/` 等配置已写入 `.gitignore`，不会进入仓库。
- 中文提示依赖 `console_utf8.h`，在 Windows 控制台下会切换到 UTF-8 代码页；其他平台为空实现，不影响编译。
