#include"../../Declarations/Handlers.hpp"
#include"../../Declarations/GameWrapper.hpp"
#include<windows.h>
#include"../../Declarations/GameItems/System.hpp"

void KeyHandler(){
    if(GetAsyncKeyState(VK_ESCAPE)){
        static int num(0);
        if(num==0){
            System::PauseUnpause();
            num=5;
        }else{
            num--;
        }
    }
}
