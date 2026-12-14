#include "vendor/raylib/raylib.h"

class Player {
    private:
        Vector2 position;
        float speed = 240.0f;
        float size = 200.0f;
        int score;
        Texture2D textura;

    public:
        Player(float x, float y);
        void Update(float deltaTime); 
        void draw() const;
        void setSpeed(float newSpeed);
        void LoadSprite(const char* filePath);
        void UnloadSprite();
};