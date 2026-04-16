#include <string.h>
#include "../player.h"


f32 _distance(Pos pos1, Pos pos2){
    return sqrt(pow(pos1._x - pos2._x, 2) + pow(pos1._y - pos2._y, 2));
}

void attack(Player* player, Entity* target){
    if (strcmp(player->_weapon, "shootgun") == 0){
        // with shootgun, more far, less damage
        if (_distance(player->entity._pos, target->_pos) > 10){
            target->_health -= 10;
        } else {
            target->_health -= 50;
        }
    } else if (strcmp(player->_weapon, "sniper") == 0){
        target->_health -= 100;
    } else {
        target->_health -= 5;
    }
}
