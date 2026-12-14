# C 笔记 09

## 知识点速查表

| 类型                   | 本机大小 (字节) |
| ---------------------- | --------------- |
| `_Bool`, `char`        | 1               |
| `short`                | 2               |
| `int`, `long`, `float` | 4               |
| `long long`, `double`  | 8               |
| `long double`          | 16              |

## sizeof 的写法

`sizeof(类型)` 和 `sizeof 表达式` 都返回所占字节数. 结果类型是 `size_t`, 用 `%zu` 输出.

## 位与字节

一位只能是 0 或 1. `sizeof` 按字节计算大小, 本机每字节有 8 位.

## 类型与表达式

`sizeof` 是运算符. 对类型名使用时必须加括号, 对变量名使用时可以省略括号. 对本课的普通表达式, 它根据结果类型计算大小, 不执行其中的赋值.

## 整型大小

`1 == sizeof(char) <= sizeof(short) <= sizeof(int) <= sizeof(long) <= sizeof(long long)`

相邻两种类型可以一样大. 具体字节数取决于编译环境.
