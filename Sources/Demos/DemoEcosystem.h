#pragma once
#include "Core/Application.h"
#include "Core/Math/Random.h"
#include "Core/Math/Vector2.h"
#include "Graphics/Color.h"
#include <vector>

namespace nkentseu {
    class DemoEcosystem : public Application{
        private:
            struct Creature{
                math::Vector2 position;
                graphics::Color color;
                float size;
                int type;
                float tx, ty;
                math::Vector2 velocity;
            };

            std::vector<Creature> creatures;

        public:
            DemoEcosystem(const ApplicationProperties& props);

        protected:
            void Setup() override;
            void Draw() override;
            void Update(float deltaTime) override;

        private:
            void UpdateCreature(Creature& creature, float deltaTime);
    };
}