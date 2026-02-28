#include"../../Declarations/Handlers.hpp"
#include"../../Declarations/GUI/Screen.hpp"
#include"../../Declarations/GameItems/Terrain.hpp"
#include"../../Declarations/GameItems/Entity.hpp"
#include"../../Declarations/GameItems/System.hpp"

void RedrawHandler(){
    Screen::clearBuffer();
    int rect[4]={0,1,99,1};
    Screen::fill2d(0xCF,'-',rect);
    rect[3]=(rect[1]=28);
    Screen::fill2d(0xCF,'-',rect);
    System::Draw();
    Screen::swapBuffers();
}
