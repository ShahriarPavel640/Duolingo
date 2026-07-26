# Duolingo iGraphics Project

A C++ interactive learning application built using **iGraphics (OpenGL)**.

## Project Structure
```text
Project/
├── assets/
│   ├── images/       # BMP and JPG graphics
│   └── audio/        # WAV and MP3 sound files
├── iMain.cpp         # Main source code
├── iGraphics.h       # iGraphics OpenGL wrapper header
├── stb_image.h       # Image loading header
├── .gitignore        # Git ignore config
└── README.md         # Documentation
```

## How to Build and Run

### Prerequisites
- GCC / MinGW C++ Compiler
- OpenGL / GLUT libraries installed (`opengl32`, `glu32`, `glut32`, `glaux`, `winmm`)

### Compilation Command
Run the following command in PowerShell / CMD:
```powershell
gcc iMain.cpp -o iMain.exe -lopengl32 -lglu32 -lglut32 -lglaux -lstdc++ -w -lwinmm ; if ($?) { .\iMain.exe }
```

### Running in VS Code
Open the project directory in VS Code and press `Ctrl + Shift + B` to run the build task.
