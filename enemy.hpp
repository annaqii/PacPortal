#include "vendor/raylib/raylib.h"

class Enemy
{
    private:
        Vector2 position;
        Vector2 previousPosition;
        float speed = 240.0f;
        float size = 128.0f;
        Texture2D texture{};
        void CheckScreenEdges();
    public:
        Enemy(float x, float y);
        void Update(float deltaTime);
        void Draw() const;
        void SetSpeed(float newSpeed);

        void LoadSprite(const char* path);
        void UnloadSprite();
        Rectangle GetBounds();
        void CheckCollisionWith(Rectangle other);
};