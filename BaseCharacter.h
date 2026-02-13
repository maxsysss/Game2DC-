#ifndef BASE_CHARACTER_H
#define BASE_CHARACTER_H
#include "raylib.h"
class BaseCharacter
{
    public:
        BaseCharacter();
        Vector2 getWorldPos() { return worldPos; }
        //void tick(float deltaTime);
        void undoMovement();
        Rectangle GetCollisionRec();
        virtual void tick(float delatTime);
        virtual Vector2 getScreenPos() = 0;
        bool getAlive(){ return alive; }
        void setAlive(bool isAlive){ alive = isAlive; }

    protected:
        Texture2D texture{LoadTexture("/home/max/Documentos/GameProgramming/vscode-template/RESOURCES/characters/knight_idle_spritesheet.png")};
        Texture2D idle{LoadTexture("/home/max/Documentos/GameProgramming/vscode-template/RESOURCES/characters/knight_idle_spritesheet.png")};
        Texture2D run{LoadTexture("/home/max/Documentos/GameProgramming/vscode-template/RESOURCES/characters/knight_run_spritesheet.png")};
        Vector2 worldPos{};
        Vector2 worldPosLastFrame{};

        // facing right, -1 : facing left
        float rightLeft{1.f};
        // animation variables
        float runningTime{};
        int frame{};
        int maxFrames{6};
        float updateTime{1.f / 12.f};
        float speed{4.f};
        float width{};
        float height{};
        float scale{4.0f};
        Vector2 velocity{};
    private:
        bool alive{true};

};

#endif