#include"./Declarations/GUI/Screen.hpp"
#include"./Declarations/Handlers.hpp"
#include"./Declarations/GameWrapper.hpp"
#include<iostream>
#include"./Declarations/GameItems/BasicEntityTypes.hpp"
#include"./Declarations/GameItems/Entity.hpp"
#include"Declarations/GameItems/System.hpp"

using namespace std;
int main(){
    System::Setup();
    System::MainScreen();
    GameWrapper::addKeyHandler(KeyHandler);
    GameWrapper::addRedrawHandler(RedrawHandler);
    GameWrapper::addTickHandler(TickHandler);
    GameWrapper::start();
}
