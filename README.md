# 冒泡排序可视化 · Bubble Sort Visualization

<div align="center">

**一个用 C 语言编写的冒泡排序可视化控制台程序**

[![Language](https://img.shields.io/badge/Language-C-blue.svg)]()
[![Platform](https://img.shields.io/badge/Platform-Windows-lightgrey.svg)]()
[![IDE](https://img.shields.io/badge/IDE-Visual%20Studio-purple.svg)]()
[![License](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

</div>

---

## 📖 简介

这是一个 Windows 控制台程序。用户输入 10 个 0~9 的数字，程序用 `#` 柱状图实时展示每一轮冒泡排序的交换过程，并最终输出排序结果。

## ✨ 功能

- 🎯 输入 10 个 0~9 的数字（一行连续输入，不加空格）
- 📊 用 `#` 柱状图实时可视化排序过程
- 🔄 每轮交换后刷新画面
- ✅ 输出最终排序结果

## 🔧 运行环境

| 项目 | 要求 |
|------|------|
| 操作系统 | Windows |
| 编译器 | Visual Studio（MSVC） |

## 🚀 快速开始

### 编译运行（Visual Studio）

1. 打开 Visual Studio，选择 **文件 → 新建 → 项目**
2. 选择 **空项目**，填写项目名称，点击 **创建**
3. 在 **解决方案资源管理器** 中，右键 **源文件 → 添加 → 现有项**
4. 选择本项目的 `.c` 文件
5. 按 **`Ctrl+F5`** 编译并运行

### 使用示例

```
Please enter 10 numbers from 0 to 9 to start Bubble Sort.
Enter: 9876543210
```

程序会实时显示排序动画，最后输出排序结果。

## 📁 项目结构

```
.
├── bubble_sort.c          # 冒泡排序可视化源代码
└── README.md              # 项目说明
```

## ⚠️ 注意事项

- 数字需连续输入，不加空格
- 输入必须恰好 10 位数字
- 依赖 Windows 环境（`windows.h`）

## 📄 许可

本项目采用 [MIT](LICENSE) 许可证。

---

# Bubble Sort Visualization

<div align="center">

**A C program that visualizes bubble sort in the console**

[![Language](https://img.shields.io/badge/Language-C-blue.svg)]()
[![Platform](https://img.shields.io/badge/Platform-Windows-lightgrey.svg)]()
[![IDE](https://img.shields.io/badge/IDE-Visual%20Studio-purple.svg)]()
[![License](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

</div>

---

## 📖 About

A Windows console program. The user enters 10 digits (0~9), and the program visualizes each bubble sort swap with a `#` bar chart in real time.

## ✨ Features

- 🎯 Enter 10 digits (0~9) in one line, no spaces
- 📊 Visualize the sort process with `#` bars in real time
- 🔄 Refresh the screen after each swap
- ✅ Output the final sorted result

## 🔧 Environment

| Item | Requirement |
|------|-------------|
| OS | Windows |
| Compiler | Visual Studio (MSVC) |

## 🚀 Quick Start

### Build & Run (Visual Studio)

1. Open Visual Studio, choose **File → New → Project**
2. Select **Empty Project**, name it, and click **Create**
3. In **Solution Explorer**, right-click **Source Files → Add → Existing Item**
4. Select the `.c` file of this project
5. Press **`Ctrl+F5`** to build and run

### Usage

```
Please enter 10 numbers from 0 to 9 to start Bubble Sort.
Enter: 9876543210
```

The program shows the sorting animation in real time, then outputs the result.

## 📁 Project Structure

```
.
├── bubble_sort.c          # Bubble sort visualization source code
└── README.md              # Project documentation
```

## ⚠️ Notes

- Enter digits continuously, no spaces
- Input must be exactly 10 digits
- Depends on Windows (`windows.h`)

## 📄 License

This project is licensed under the [MIT](LICENSE) license.
