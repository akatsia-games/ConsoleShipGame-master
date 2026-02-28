#include"../../../Declarations/GameItems/Enemies/LevelSpawner01.hpp"
#include"../../../Declarations/GameItems/Entity.hpp"
#include"../../../Declarations/GUI/Screen.hpp"
#include"../../../Declarations/GameItems/System.hpp"
#include"../../../Declarations/GameItems/hitbox.hpp"

int LevelSpawner01::startingMetaLocation(){
    return LivingEntity::storedMeta();
}
int LevelSpawner01::storedMeta(){
    return 1;
}

Entity LevelSpawner01::createEntity(int id,Vector<int> metadata)const{
    Entity entity=LivingEntity::createEntity(id,metadata);
    setMeta(&entity,4,0);
    setMeta(&entity,3,2);
    setMeta(&entity,2,5);
    addMeta(&entity,0);
    return entity;
}

void LevelSpawner01::tickEntity(Entity* entity)const{
    setMeta(entity,1,6+getMeta(entity,1)%19);
    if(getMeta(entity,5)%37==0){
        Vector<int> meta(2);
        meta.pushBack(99);
        meta.pushBack(getMeta(entity,1));
        System::AddEntity(0,12,meta);
    }
    setMeta(entity,5,getMeta(entity,5)+1);
}

void LevelSpawner01::drawEntity(Entity* entity)const{
}

LevelSpawner01::~LevelSpawner01(){}

void LevelSpawner01::KillTick(Entity* entity)const{
    if(getMeta(entity,5)>5000){
        setMeta(entity,2,0);
        System::AddEntity(0,16);//spawn boss 1
    }
    LivingEntity::KillTick(entity);
}

LevelSpawner01::LevelSpawner01(int id):LivingEntity(id){

}

Hitbox LevelSpawner01::getColisionBox(Entity* entity)const{
    return Hitbox(0,0);
}
