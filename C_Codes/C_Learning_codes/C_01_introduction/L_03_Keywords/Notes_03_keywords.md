# C 笔记 03

## 知识点速查表

| 分类         | C17 关键字 (共 44 个)                                              |
| ------------ | ------------------------------------------------------------------ |
| 基本类型     | `char`, `int`, `short`, `long`, `float`, `double`, `void`, `_Bool` |
| 符号与限定   | `signed`, `unsigned`, `const`, `volatile`, `restrict`, `_Atomic`   |
| 存储与声明   | `static`, `extern`, `register`, `auto`, `_Thread_local`, `inline`  |
| 分支         | `if`, `else`, `switch`, `case`, `default`                          |
| 循环         | `for`, `while`, `do`                                               |
| 转向         | `break`, `continue`, `goto`, `return`                              |
| 类型定义相关 | `struct`, `union`, `enum`, `typedef`                               |
| 运算与选择   | `sizeof`, `_Alignof`, `_Generic`                                   |
| 其他声明相关 | `_Static_assert`, `_Alignas`, `_Noreturn`                          |
| 复数相关     | `_Complex`, `_Imaginary`                                           |

## 命名限制

关键字由 C 语言保留, 不能用作变量名或函数名. `printf` 和 `scanf` 是标准库函数名, 不属于关键字.

C17 的 `_Bool` 是关键字. `bool`, `true` 和 `false` 由 `stdbool.h` 提供.
