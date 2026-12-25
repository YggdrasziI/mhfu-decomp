/* unit_09AEC1B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC1B8_lobby_task.
 */
#include "unk_box.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
typedef struct { u8 kind; u8 type; u16 c; u16 d; s16 e[3]; } Item;
typedef struct { char pad[0x4CC]; Item equip[5]; char pad508[0x40]; Item box[1]; char pad554[0x6A6EA]; u8 color[5][4]; } Game;
typedef struct { u16 weapon; u16 armor[5]; u8 color[5][4]; } Set;

extern Game *D_089CC438;
extern s32 func_08850868(Game *, u16);
extern s32 func_09AE9B50_lobby_task(Unk09B22D70_A888 *, s32);
extern void *memset(void *, int, unsigned int);

void func_09AEC1B8_lobby_task(Unk09B22D70_A888 *self, Set *set) {
    s32 i;

    if (set->weapon != 0xFFFF) {
        func_08850868(D_089CC438, set->weapon);
    } else {
        func_09AE9B50_lobby_task(self, 5);
    }
    for (i = 0; i < 5; i++) {
        if (set->armor[i] != 0xFFFF) {
            func_08850868(D_089CC438, set->armor[i]);
            D_089CC438->equip[i] = D_089CC438->box[set->armor[i]];
        } else {
            func_09AE9B50_lobby_task(self, i);
            memset(&D_089CC438->equip[i], 0, 12);
        }
        {
            Game *e = D_089CC438;
            e->color[(u8)i][0] = set->color[i][0];
            e->color[(u8)i][1] = set->color[i][1];
            e->color[(u8)i][2] = set->color[i][2];
            e->color[(u8)i][3] = set->color[i][3];
        }
    }
}
}
