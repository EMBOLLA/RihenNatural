#include "DemoParticles.h"
#include "Core/Log.h"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <chrono>

namespace nkentseu {

    
    // DemoParticles methods
    DemoParticles::DemoParticles(const ApplicationProperties& props) 
        : Application(props), randomGenerator(std::random_device{}()), randomFloat(0.0f, 1.0f) {
        
    }

    void DemoParticles::Setup() {
       Walker.push_back(math::Vector2(10,10));
    }

    void DemoParticles::Update(float deltaTime) {
        
       
    }

    void DemoParticles::Draw() {
       Background(graphics::Color::White);
       Fill(graphics::Color::Black);
       math::Vector2 sommet;
       math::Vector2 Hend = {0.0f, (float) GetWindowWidth()};
       math::Vector2 Vend = {0.0f, (float) GetWindowHeight()};
       for( sommet.x= 0.0f; sommet.x < (float)GetWindowWidth(); sommet.x += 100.0f){
            for( sommet.y= 0.0f; sommet.y < (float)GetWindowHeight(); sommet.y += 100.0f){
                 Vend.y = sommet.y;    
                 Line(sommet, Vend);
                 Hend.x = sommet.x;    
                 Line(sommet, Hend);
            }    
       }
    }

} // namespace nkentseu