# 🔥 Bullet Arc Engine

**Bullet Arc Engine** — это прототип собственного C++-движка, заточенного под 3D-игры (в первую очередь выживалки) с возможностью дальнейшего добавления визуального скриптинга в стиле Blueprint’ов.

Сейчас это **каркас**: базовый цикл приложения, простейший ECS и зачаток системы визуальных нод. Поверх этого можно постепенно наращивать рендер, физику, редактор и геймплей.

---

## 📁 Структура проекта

```text
BulletArcEngine/
  CMakeLists.txt        # корневой CMake
  README.md

  Engine/               # ядро движка (как библиотека EngineLib)
    CMakeLists.txt
    Core/
      Application.h/.cpp
      Time.h/.cpp
    ECS/
      Entity.h
      World.h/.cpp
    Scripting/
      VisualNode.h
      VisualGraph.h/.cpp

  SandboxGame/          # пример/песочница, использующая движок
    CMakeLists.txt
    main.cpp
    GameStartup.h/.cpp
