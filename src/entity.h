#include "types.h"

typedef struct Pos {
    f32 _x, _y; 
} Pos;

typedef struct Entity {
    u32 _id; 
    u32 _health; 
    Pos _pos; 
} Entity; 
