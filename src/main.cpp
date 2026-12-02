#include <raylib.h>
#include <iostream>

float xPlr = 400;
float yPlr = 300;
float yVel = 0;
float grav = 0.25f;

void player() {
    yPlr -= yVel;
    DrawRectangle(xPlr, yPlr, 30, 30, RED);
}

int main() {
    // Initialize window
    InitWindow(800, 600, "Raylib - Day 1");

    // Main game loop
    while (!WindowShouldClose()) {
        // Begin drawing
        BeginDrawing();

        SetTargetFPS(60);

        // Set background color
        ClearBackground(RAYWHITE);

        // Draw text
        DrawText("Hello Raylib!", 350, 280, 20, BLACK);

        player();

        yVel -= grav*GetFrameTime()/(1.0f/60.0f);
        std::cout << yVel << std::endl;

        // End drawing
        EndDrawing();
    }

    // Close window and OpenGL context
    CloseWindow();     
    return 0;
}