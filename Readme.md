# SFML Setup using VSCode + CMake + Visual Build Tools (2026)

## Download SFML 3.1.0 VSVisual C++ 17 (2022) package

[SFML](https://www.sfml-dev.org/download/sfml/3.1.0/)

In this project, the zip file is extracted on "C:/SFML-3.1.0"

## 🛠️ Prerequisites

- **C++20** compiler (MSVC, GCC or Clang).
- **CMake 3.28+**
- **Git** for cloning and FetchContent.

## 📂 Project Structure

```
name_dir/
├── .vscode
├── assets
├── include
├── src
├── CMakeLists.txt
└── Readme.md
```

## ⚡ Building the Project

```bash
git clone https://github.com/aguirregonzaloa/helloSFML-local.git {name_dir}
cd {name_dir}
cmake -B Build -D CMAKE_BUILD_TYPE=Debug
cmake --build Build --config Debug -j
```
