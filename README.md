# Gomoku (Five in a Row) Game
# 五子棋游戏

[中文](#中文版) | [English](#english-version)

---

## 中文版

### 程序功能简介

本项目实现了一个基于 C++ 与 EasyX 图形库的五子棋游戏，支持 **1V1 双人对决**。两位玩家在同一台电脑上使用同一个鼠标轮流落子，黑子先行，率先形成五子连珠者获胜。

### 使用的编译系统及相关软件

- **Dev-C++**
- **EasyX** 图形库

### 程序运行环境要求

- **操作系统**：64 位 Windows 操作系统
- **编译软件**：Dev-C++（需配置 EasyX）
- **资源文件**：音乐、图片等资源文件需与可执行文件放在同一目录或按程序指定路径存放

### 开发过程中自学的内容

- 图形界面设计（GUI）
- EasyX 图形库的使用
- 文件存储与读取（保存游戏记录）
- 游戏菜单界面的制作与界面跳转
- 背景音乐的播放
- 鼠标操作信息的获取与处理

### 算法流程

1. 初始化窗口
2. 播放音乐
3. 显示按钮
4. 处理鼠标数据，选择 `start` / `producer` / `end`，进入下一界面
5. 处理鼠标数据，落黑子 / 白子
6. 判断是否五子连珠
7. 若五子连珠，游戏结束，将本次游戏记录保存到 `date` 文档中
8. 退出程序

### 软件使用方法

- **界面一（菜单界面）**：点击 `start`，跳转至游戏界面。
- **界面二（游戏界面）**：两位玩家使用同一个鼠标下棋，黑子先行。游戏结束后点击 `back` 按钮返回界面一。
- 在菜单界面点击 `end`，结束游戏。
- 在菜单界面点击 `producer`，跳转至界面三，显示游戏开发者名单。

---

## English Version

### Overview

This project implements a Gomoku (Five in a Row) game using C++ and the EasyX graphics library. It supports **1 vs 1 two-player matches**. Two players take turns placing stones on the same computer with the same mouse; black moves first, and the first to form five stones in a row wins.

### Compiler and Software

- **Dev-C++**
- **EasyX** graphics library

### Runtime Environment Requirements

- **OS**: 64-bit Windows
- **Compiler**: Dev-C++ (with EasyX configured)
- **Resource files**: Music, images, and other resources should be placed in the same directory as the executable or in the path specified by the program

### Self-Learned During Development

- Graphical user interface (GUI) design
- Using the EasyX graphics library
- File storage and reading (saving game records)
- Menu interface design and screen transitions
- Background music playback
- Mouse input acquisition and processing

### Algorithm Flow

1. Initialize the window
2. Play music
3. Display buttons
4. Process mouse input, select `start` / `producer` / `end`, and enter the next screen
5. Process mouse input and place black / white stones
6. Check whether five stones are connected
7. If five in a row, end the game and save the game record to the `date` file
8. Exit the program

### How to Use

- **Screen 1 (Menu)**: Click `start` to enter the game screen.
- **Screen 2 (Game)**: Two players use the same mouse to play; black moves first. After the game ends, click `back` to return to the menu.
- Click `end` on the menu screen to exit the game.
- Click `producer` on the menu screen to enter Screen 3, which shows the developer credits.
