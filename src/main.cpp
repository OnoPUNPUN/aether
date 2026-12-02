#include "raylib.h"

int main()
{
    InitWindow(1280, 800, "AETHER - World Generator");

    SetTargetFPS(60);

    Camera3D camera = {0};

    camera.position = {
        12.0f,
        12.0f,
        12.0f};

    camera.target = {
        0.0f,
        0.0f,
        0.0f};

    camera.up = {
        0.0f,
        1.0f,
        0.0f};

    camera.fovy = 90.0f;

    camera.projection = CAMERA_PERSPECTIVE;

    while (!WindowShouldClose())
    {
        UpdateCamera(&camera, CAMERA_FREE);

        BeginDrawing();

        ClearBackground(
            Color{255, 140, 0, 255});

        BeginMode3D(camera);

        DrawPlane(
            Vector3{0, 0, 0},
            Vector2{40, 40},
            DARKGRAY);

        DrawGrid(40, 1.0f);

        DrawCube(
            Vector3{5, 2, 0},
            3.0f, 6.0f, 3.0f,
            RED);

        DrawCubeWires(
            Vector3{5, 2, 0},
            2.0f, 4.0f, 2.0f,
            BLACK);

        EndMode3D();

        DrawText(
            "AETHER - PROCEDURAL WORLD GENERATOR",
            20, 20, 20, RAYWHITE);

        DrawFPS(20, 55);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}