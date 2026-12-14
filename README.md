# 🎨 GLUT / OpenGL 2D Graphics — Beginner to Advanced

A structured C++ learning repository dedicated to exploring **2D Computer Graphics using OpenGL and GLUT/freeglut**.

This repository documents my learning journey through computer graphics, starting from basic window creation and drawing primitives to advanced 2D transformations, user interaction, animation, raster algorithms, and complete graphical scenes.

The main goal is to understand how 2D graphics work internally by implementing different shapes, algorithms, and transformations using C++ and OpenGL.

---
## 📸 Project Screenshots

### Simple Village Scenery
![Village Scenery](screenshots/village-scenery.png)

### Bangladesh Tribute Scene
![Bangladesh Tribute](screenshots/bangladesh-tribute.png)

## 🚀 Project Overview

This repository is organized into progressive learning modules, making it easier to understand and practice computer graphics concepts step by step.

### 📚 Learning Modules

| Module | Topics |
|---|---|
| 01. Basics | GLUT initialization, window creation, display functions |
| 02. 2D Primitives | Points, lines, triangles, rectangles, circles, polygons |
| 03. Coordinates | Coordinate systems, viewport, orthographic projection |
| 04. Text | Rendering text using GLUT bitmap fonts |
| 05. Transformations | Translation, rotation, scaling, transformation matrices |
| 06. Interaction | Keyboard input, special keys, mouse interaction |
| 07. Animation | Moving, bouncing, and rotating objects |
| 08. Practice | Graphics exercises and implementation practice |
| 09. Projects | Complete 2D computer graphics projects |

---

## ✨ Key Features

- **2D Drawing:** Implement different geometric shapes using OpenGL primitives.
- **Color Management:** Work with RGB color models, background colors, and vertex coloring.
- **Coordinate Systems:** Understand Cartesian coordinates and orthographic projection.
- **2D Transformations:** Apply translation, rotation, and scaling.
- **Matrix Operations:** Understand transformation order and matrix stack operations.
- **User Interaction:** Control graphical objects using keyboard and mouse input.
- **Animation:** Create moving, bouncing, and rotating objects.
- **Raster Algorithms:** Explore DDA, Bresenham's line drawing, and Midpoint Circle algorithms.
- **Practical Projects:** Combine multiple graphics concepts to create complete 2D scenes.

---

## 🖥️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming language |
| OpenGL | 2D graphics rendering |
| GLUT / FreeGLUT | Window management and interaction |
| GLU | 2D projection utilities |
| Visual Studio / MinGW | Compilation and development |

---

## ⚙️ Installation and Setup

### Requirements

- C++ compiler (MinGW-w64/GCC or Visual Studio)
- OpenGL development libraries
- GLU development libraries
- GLUT/freeglut

### Clone the Repository

```bash
git clone https://github.com/Afnan-Ghoni-Brinto/GLUT-2D-Basics-to-Advanced.git
```

Navigate to the project directory:

```bash
cd GLUT-2D-Basics-to-Advanced
```

### Compile and Run

Example using MinGW-w64:

```bash
g++ 01_Basics/hello_window.cpp -o hello_window.exe -lfreeglut -lopengl32 -lglu32
```

Run:

```bash
hello_window.exe
```

**Note:** Compile individual `.cpp` files separately because each example may contain its own `main()` function. Make sure your compiler has the correct FreeGLUT header and library paths configured.

---

## 🎯 Projects

This repository also includes practical projects that combine multiple computer graphics concepts.

### 🇧🇩 Bangladesh Tribute Scene

A 2D graphical scene created using OpenGL primitives and colors, representing elements inspired by Bangladesh.

### 🏡 Simple Village Scenery

A 2D village environment constructed using geometric shapes, colors, and coordinate positioning.

### 🎮 Tic Tac Toe

A graphical/game programming practice project included in the repository.

---

## 📖 Learning Objectives

Through this repository, I aim to:

- Develop a strong foundation in 2D computer graphics.
- Understand how geometric primitives are rendered.
- Learn how coordinate systems work in graphics programming.
- Implement mathematical transformations using matrices.
- Understand basic graphics algorithms.
- Develop interactive graphical applications.
- Improve problem-solving and programming skills through practical implementation.

---

## 📂 Repository Structure

```text
GLUT-2D-Basics-to-Advanced/
│
├── 01_Basics/
├── 02_2D_Primitives/
├── 03_Coordinates/
├── 04_Text/
├── 05_Transformations/
├── 06_Interaction/
├── 07_Animation/
├── 08_Practice/
├── 09_Projects/
│
├── Bangladesh Tribute Scene/
├── Simple Village Scenery/
├── Tik Tak toe/
│
├── EXERCISES.md
├── FEATURE_CHECKLIST.md
└── README.md
```

---

## 🌱 Future Improvements

- Add more interactive 2D graphics projects.
- Implement additional raster graphics algorithms.
- Explore more advanced transformation techniques.
- Improve animation and keyboard interaction examples.
- Add screenshots and demonstrations of completed projects.
- Include detailed explanations for individual implementations.

---

## 👨‍💻 Author

**Afnan Ghoni Brinto**

Computer Science and Engineering Student

Interested in software development, computer graphics, programming, and problem-solving.

- GitHub: [@Afnan-Ghoni-Brinto](https://github.com/Afnan-Ghoni-Brinto)

---

## ⭐ Support

If you find this repository helpful for learning 2D Computer Graphics, consider giving it a ⭐ on GitHub!

Feel free to explore, practice, and contribute.
