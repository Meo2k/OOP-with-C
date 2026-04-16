#include "types.h"
#include "entity.h"

typedef struct Player{
    Entity entity; 

    char* _name; 
    char* _weapon; 
} Player;


void attack(Player* player, Entity* target);
