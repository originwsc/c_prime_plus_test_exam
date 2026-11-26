# Effective C++ 学习笔记

本仓库用于记录《Effective C++》（Scott Meyers）各 Item 的学习代码、示例与笔记，并附带《深入理解计算机系统》(CS:APP) 中关于数据位级表示（`show_bytes`）的练习代码。

## 用途

1. 逐条学习并实践《Effective C++》中的条款（Item），通过可运行代码加深对每个条款的理解。
2. 练习 CS:APP 第 2 章「信息的表示和处理」，通过 `show_bytes` 观察整型、浮点数、指针在内存中的字节表示。
3. 作为个人 C++ 学习、复习与查阅的代码笔记库。

## 目录结构

```
effective_cpp/
├── CMakeLists.txt                     # CMake 构建配置（C++17）
├── main.cpp                           # Effective C++ 各 Item 的示例代码
├── main222.cpp                        # CS:APP 数据表示练习（int/float/字节序等）
├── show_bytes.h / show_bytes.cpp      # show_bytes 工具函数（观察字节表示）
├── Widget.h                           # pimpl 惯用法 / swap 相关的 Widget 示例
├── input.txt / output.txt             # 根目录的输入/输出占位文件
├── item_01_federation_of_languages/   # Item 1 相关笔记（input.txt / output.txt）
├── item_02_const_enum_inline/         # Item 2 相关笔记
├── item_03_use_const/                 # Item 3 相关笔记
├── item_04_init_before_use/           # Item 4 相关笔记
└── build/                             # 构建产物（可忽略，不入库）
```

## 已覆盖的条款（部分）

- const / enum / inline 取代 `#define`
- const 的各种用法（`const_iterator`、const 成员函数重载 `operator[]` 等）
- 对象初始化（初始化列表 vs 赋值，引用 / const 成员必须用初始化列表）
- 编译器自动生成的函数、`Uncopyable` 禁止拷贝的手法
- 拷贝时复制对象的所有成分（基类与派生类各复制各的成员）
- RAII（以对象管理资源）、`std::unique_ptr` / `std::shared_ptr`
- 构造函数 / 析构函数中不调用虚函数
- pimpl 惯用法与自定义 `swap`

## 构建与运行

要求：CMake 3.10+，支持 C++17 的编译器（当前配置为 C++17）。

```bash
cmake -S . -B build
cmake --build build --target all
./build/bin/main
```

说明：`main.cpp` 中的部分示例（如 `std::auto_ptr`）在 C++17 下已不可用，请改用 `std::unique_ptr`。

## 更新格式（新增条目规范）

为保证仓库结构一致，新增一个 Effective C++ 条目时请遵循以下格式：

### 1. 目录命名

```
item_<两位序号>_<主题英文名小写>/
```

- 序号用两位数字补齐，例如 `item_05_...`、`item_12_...`。
- 主题英文名使用小写 + 下划线（snake_case），例如 `init_before_use`。

### 2. 目录内容

每个条目目录下放置两个文件：

| 文件 | 用途 |
|------|------|
| `input.txt` | 该条款的题目描述、关键代码片段或触发场景 |
| `output.txt` | 运行输出、结论或学习笔记 |

### 3. 代码示例

- 可直接运行的示例代码优先追加到根目录的 `main.cpp`（或对应的 `main222.cpp`），并保持 `using namespace std;` 等现有风格一致。
- 需要独立头文件时，放在仓库根目录，并使用 include guard（如 `#ifndef XXXX_H`）。
- 新增源文件后，无需手动修改 `CMakeLists.txt`（已通过 `file(GLOB SOURCES ...)` 自动收集当前目录下所有 `.cpp` 文件）。

### 4. 命名与注释

- 注释与笔记使用中文，代码标识符沿用项目现有风格。
- 每个条款的实验尽量保留「错误的原始写法（注释掉）」与「正确的写法」对照，方便复习。

## 备注

- `build/` 目录为本地构建产物，建议加入 `.gitignore`，不纳入版本控制。
- 根目录的 `input.txt` / `output.txt` 为占位文件，可删除或改为全局说明。