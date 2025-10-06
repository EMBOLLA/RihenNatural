#include "DemoRandomWalk.h"

namespace nkentseu{
    DemoRandomWalk::DemoRandomWalk(const ApplicationProperties & props) : Application(props){};

    void DemoRandomWalk::Setup(){
        position =  math::Vector2(GetWindowWidth() / 2.0f, GetWindowHeight() /2.0f);
        Background(graphics::Color::White);
    };

    void DemoRandomWalk::Update(float deltaTime){}; // à faire plus tard

    void DemoRandomWalk::Draw(){
        Fill(graphics::Color::Black);
        NoStroke();
        Circle(position, 4.0f);
        
        int tab[8];

        /*Marcheur aléatoire simple*/
        // int choice = math::Random::Range(0,7);

        // switch (choice){

        // case 0:
        //     position.x++;
        //     break;
        //     tab[0]++;

        // case 1:
        //     position.x--;
        //     break;
        //     tab[1]++;

        // case 2:
        //     position.y++;
        //     break;
        //     tab[2]++;

        // case 3:
        //     position.y--;
        //     break;
        //     tab[3]++;

        // case 4:
        //     position.x++;
        //     position.y++;
        //     break;
        //     tab[4]++;

        // case 5:
        //     position.x++;
        //     position.y--;
        //     break;
        //     tab[5]++;

        // case 6:
        //     position.x--;
        //     position.y++;
        //     break;
        //     tab[6]++;

        // case 7:
        //     position.x--;
        //     position.y--;
        //     break;
        //     tab[7]++;
        
        // default:
        //     break;
        // }
        // for(int i = 0; i < 8; i++){
        //     std::cout<<"Position ["<< i <<"] valeur";
        //     for(int j = 1; j < tab[i]; j++ ) std::cout<<" = ";
        //     std::cout<<std::endl;
        // }
        /*marcheur avec tendance (vers la droite)*/

        // float r = math::Random::Value();

        // if (r < 0.4f){
        //     position.x++;
        // }else if(r < 0.6f){
        //     position.x--;
        // }else if(r < 0.8f){
        //     position.y++;
        // }else{
        //     position.y--;
        // }
        


        /*marcheur avec tendance (position de la souris)*/

        // math::Vector2 mouse = nkentseu::events::Mouse::GetPosition();

        // float s = math::Random::Value();

        // if(s < 0.4f){
            
        // if(position.x <= mouse.x && position.y <= mouse.y){
        //     do{
        //         position.x++;
        //         position.y++;
        //     } while (position.x <= mouse.x && position.y <= mouse.y);
        // }else if(position.x <= mouse.x && position.y >= mouse.y){
        //     do{
        //         position.x++;
        //         position.y--;
        //     } while (position.x <= mouse.x && position.y >= mouse.y);
            
        // }else if(position.x >= mouse.x && position.y <= mouse.y){
        //     do{
        //         position.x--;
        //         position.y++;
        //     } while (position.x >= mouse.x && position.y <= mouse.y);
            
        // }else if(position.x >= mouse.x && position.y >= mouse.y){
        //     do
        //     {
        //         position.x--;
        //         position.y--;
        //     } while (position.x >= mouse.x && position.y >= mouse.y);
            
        // }   

        // }else{
        //     int choice = math::Random::Range(0,7);

        //     switch (choice){

        //     case 0:
        //         position.x++;
        //         break;

        //     case 1:
        //         position.x--;
        //         break;

        //     case 2:
        //         position.y++;
        //         break;

        //     case 3:
        //         position.y--;
        //         break;

        //     case 4:
        //         position.x++;
        //         position.y++;
        //         break;

        //     case 5:
        //         position.x++;
        //         position.y--;
        //         break;

        //     case 6:
        //         position.x--;
        //         position.y++;
        //         break;

        //     case 7:
        //         position.x--;
        //         position.y--;
        //         break;
            
        //     default:
        //         break;
        //     }

        // }


        /*Marcheur Gaussien*/

        float stepX = math::Random::Gaussian(0.0f, 2.0f);
        float stepY = math::Random::Gaussian(0.0f, 2.0f);
        position.x += stepX;
        position.y += stepY;

        
        position.x = std::max(0.0f, std::min(position.x,(float)GetWindowWidth()));
        position.y = std::max(0.0f, std::min(position.y,(float)GetWindowHeight()));

    };
}