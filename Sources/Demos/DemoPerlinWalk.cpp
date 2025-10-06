#include "DemoPerlinWalk.h"

namespace nkentseu{
    DemoPerlinWalk::DemoPerlinWalk(const ApplicationProperties& props): Application(props), tx(0.0f), ty(10000.0f){};

    void DemoPerlinWalk::Setup(){
        position = math::Vector2(GetWindowWidth() / 0.2f, GetWindowHeight() / 0.2f);

        Background(graphics::Color::White);
    };

    void DemoPerlinWalk::Draw(){
        Fill(graphics::Color::Black);
        NoStroke();
        Circle(position, 4.0f);

        float NoiseX = math::Random::Noise(tx);
        float NoiseY = math::Random::Noise(ty);

        position.x = math::Random::Map(NoiseX, 0.0f, 1.0f, 0.0f,(float)GetWindowWidth());
        position.y = math::Random::Map(NoiseY, 0.0f, 1.0f, 0.0f,(float)GetWindowHeight());

        tx += 0.01f;
        ty += 0.01f;

        // tx += 0.1f;
        // ty += 0.04f;
    };

    void DemoPerlinWalk::Update(float deltaTime){

    };
}