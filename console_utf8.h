/* console_utf8.h —— 让 Windows 控制台正确显示 UTF-8 中文
 *
 * 用法：在 main 函数开头调用一次 console_init(); 即可。
 * 之后 printf 输出的中文（源码保存为 UTF-8）在下列方式下都正常：
 *   - 双击 exe
 *   - 在 cmd / Windows Terminal / VS Code 终端里直接运行
 *   - VS Code 右上角“运行”按钮
 *   - F5 调试（走调试器管道，本来就不经过控制台的代码页）
 *
 * 小提示：程序结束后，这个控制台的代码页会保持为 65001(UTF-8)，
 * 敲 chcp 936 可以切回中文默认；关掉终端重开也会恢复。
 */
#ifndef CONSOLE_UTF8_H
#define CONSOLE_UTF8_H

#ifdef _WIN32
#include <windows.h>
#endif

static inline void console_init(void)
{
#ifdef _WIN32
    /* 只有真的连着控制台时才切换；
       输出被重定向到文件或管道时不需要，也不应该去改。 */
    if (GetConsoleWindow() != NULL) {
        SetConsoleOutputCP(CP_UTF8);   /* printf 写出的 UTF-8 字节按 UTF-8 显示 */
        SetConsoleCP(CP_UTF8);         /* scanf / getchar 按 UTF-8 读取输入 */
    }
#endif
}

#endif /* CONSOLE_UTF8_H */
