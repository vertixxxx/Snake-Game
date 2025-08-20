#include <raylib.h>
#include "ball.h"

Color green = {173, 204, 96, 255};
Color darkGreen = {45,51,24,255};
int cellSize = 30;
int cellCount = 25;

class Food{
    public:
    Vector2 position;
    Texture2D texture;

    Food(){
        Image image = LoadImage("C:\\Users\\hsvdg\\Downloads\\Raylib-CPP-Starter-Template-for-VSCODE-V2-main\\food.png");
        texture = LoadTextureFromImage(image);
        UnloadImage(image);
        position = GenerateRandomPos();
    }

    ~Food(){
        UnloadTexture(texture);
    }

    void Draw(){
        DrawTexture(texture,position.x*cellSize,position.y*cellSize,WHITE);
    }

    Vector2 GenerateRandomPos(){
        float x = GetRandomValue(0,cellCount-1);
        float y = GetRandomValue(0,cellCount-1);
        return Vector2{x,y};
    }
};

int main() 
{
    InitWindow(cellSize*cellCount,cellSize*cellCount,"Snake");
    SetTargetFPS(60);
    Food food = Food();

    while(WindowShouldClose()==false){
        BeginDrawing();

        ClearBackground(green);
        food.Draw();
        

        EndDrawing();
    }
    

    CloseWindow();
}