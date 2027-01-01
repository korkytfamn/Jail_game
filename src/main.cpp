#include "raylib.h"

int main() {
  InitWindow(800, 450, "Jail Game");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("Hello, World!", 290, 200, 30, DARKGRAY);

    EndDrawing();
  }

  CloseWindow();
  return 0;
}
