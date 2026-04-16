#include <stdio.h>
#include "player.h"

int main(void){
    
    Player player = {
        ._name = "Meo2k",
        ._weapon = "shootgun",
        .entity._pos = {0, 0},
        .entity._health = 100
    };

    Entity entity = {
        ._health = 100,
        ._pos = {5, 5}
    };

    printf("Entity initial health: %d\n", entity._health);
    printf("Player use %s to attack\n", player._weapon);

    attack(&player, &entity);

    printf("Entity health after attack: %d\n", entity._health);

    return 0; 

}