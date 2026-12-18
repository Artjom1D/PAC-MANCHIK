#include "vendor/raylib/raylib.h"

class Enemy
{
    private:
        Vector2 position;
        float speed = 240.0f;
        float size = 128.0f;
        Texture2D textura{};
        Vector2 prev_position{};
    public:

        Enemy(float x, float y);
        void Update(float deltaTime);
        void Draw() const;
        void SetSpeed(float newSpeed);

        void LoadSprite(const char* path);
        void UnloadSprite();
        void CheckScreenEdges();
        Rectangle GetBounce() const;
        void CheckCollision(Rectangle other);
};