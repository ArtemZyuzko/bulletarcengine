
# 🔥 Bullet Arc Engine

Прототип собственного C++-движка с окном на GLFW и зачатком ECS + визуального скриптинга.

## Сборка

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

CMake автоматически подтянет GLFW из GitHub (нужен интернет при первом запуске конфигурации).

После сборки запускай:

- Windows: `build/SandboxGame/Debug/SandboxGame.exe` (или `Release/SandboxGame.exe`)
- Linux/macOS: бинарник `SandboxGame` в соответствующей папке.

При запуске откроется окно `Bullet Arc Engine - Sandbox` 1280x720 с тёмно-синим фоном.
