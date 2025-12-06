# Calculator C++ .NET Application

## Overview
This application is a Calculator tool built using C++/CLI with a Windows Forms interface.
It consists of two main components:
1.  **Logic (DLL)**: A native C++ library containing the business logic (Add, Subtract, Multiply).
2.  **App (Exe)**: A C++/CLI Windows Forms application that provides the user interface.

## Prerequisites
- **Visual Studio 2022** (or compatible).
- **Desktop development with C++** workload installed.
- **C++/CLI support for v143 build tools (Latest)** component (optional but recommended for mix mode).

## Structure
- `Logic/`: Contains the C++ logic code and project file.
- `App/`: Contains the UI code and project file.
- `Calculator.sln`: The solution file linking both projects.

## How to Build
1.  Open `Calculator.sln` in Visual Studio.
2.  Select `Debug` or `Release` configuration and `x64` platform.
3.  Build the Solution (Ctrl+Shift+B).

## How to Run
1.  Navigate to `x64/Debug` (or Release) folder.
2.  Run `App.exe`.

## Features
- **Operations**: Addition, Subtraction, Multiplication.
- **Logging**: All operations are logged with a timestamp in the list box at the bottom.
- **Architecture**: The UI is decoupled from the logic via the `Logic` DLL.
