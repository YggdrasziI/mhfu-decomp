/* unit_09A659E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A659E8_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s32 price;
    s32 state;
    u16 id;
    u16 padA;
} Ent; /* 0xC */

typedef struct Item {
    u16 price;
    u16 unk2;
} Item;

/* The table starts 2 bytes lower; the price is the second half of each record. */
extern Item D_09B02E0A_lobby_task[];

extern u8 func_09A65450_lobby_task(Unk09B22D70_DAE0 *, u32);

void func_09A659E8_lobby_task(Unk09B22D70_DAE0 *self, Ent *e, u16 id) {
    e->id = id;
    e->price = D_09B02E0A_lobby_task[id].price;
    e->state = 0;
    if (func_09A65450_lobby_task(self, e->price) == 0) {
        e->state = 1;
    }
}
