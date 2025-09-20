# test_wxWidgets

一个基于 wxWidgets 的 C++ 测试项目，使用 cmake_tools 构建系统和 Conan 包管理器。

## 项目结构

```
test_wxWidgets/
├── cmake_tools/          # 构建工具子模块
├── demo/                 # 示例应用程序
│   ├── hello.cpp         # Hello World wxWidgets 应用
│   ├── simple_app.cpp    # 简单的 wxWidgets 应用
│   └── CMakeLists.txt    # Demo CMake 配置
├── CMakeLists.txt        # 主 CMake 配置文件
├── conanfile.py          # Conan 依赖配置
├── CMakePresets.json     # CMake 预设配置
└── README.md             # 项目说明
```

## 依赖项

- **wxWidgets 3.2.4**: 跨平台 GUI 库
- **Boost 1.83.0**: C++ 库集合
- **cmake_tools**: 构建工具集（作为 Git 子模块）

## 构建说明

### 前置要求

1. CMake 3.16 或更高版本
2. Conan 2.0
3. 支持 C++17 的编译器
4. Git（用于子模块管理）

### 构建步骤

1. **克隆仓库（包含子模块）**:
   ```bash
   git clone --recursive <repository-url>
   cd test_wxWidgets
   ```

2. **安装依赖**:
   ```bash
   conan install . --build=missing
   ```

3. **配置项目**:
   ```bash
   cmake --preset ninja-debug
   ```

4. **构建项目**:
   ```bash
   cmake --build out/ninja-debug/build
   ```

### 可用的 CMake 预设

- `ninja-debug`: 使用 Ninja 生成器的调试版本
- `ninja-release`: 使用 Ninja 生成器的发布版本
- `vs2022-debug`: 使用 Visual Studio 2022 的调试版本
- `vs2022-release`: 使用 Visual Studio 2022 的发布版本

## 示例应用

### hello.cpp
一个完整的 wxWidgets Hello World 应用程序，包含：
- 菜单栏
- 状态栏
- 消息对话框
- 事件处理

### simple_app.cpp
一个简单的 wxWidgets 应用程序，展示：
- 文本输入控件
- 按钮控件
- 布局管理
- 基本事件处理

## 子模块管理

cmake_tools 作为 Git 子模块被包含在项目中。如果需要更新子模块：

```bash
git submodule update --remote cmake_tools
```

## 许可证

本项目遵循相应开源许可证。详细信息请参考各依赖库的许可证条款。
