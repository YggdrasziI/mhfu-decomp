/* unit_09BA0758: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0758_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void func_09BA0758_game_task(char *o, Unk09A652A0 *ent, s32 kind) {
    *(u8 *)(o + 0x24) = kind;
    *(u16 *)(o + 0x3A) = ent->unk1F4;
    *(char **)(o + 0xC) = (char *)ent;
    switch (*(u8 *)(o + 0x24)) {
    case 0:
        *(f32 *)(o + 0x3C) = 2.0f * ent->unk220.x;
        break;
    case 1:
        *(f32 *)(o + 0x3C) = 0.5f * ent->unk220.x;
        break;
    }
}
