/* unit_09BA06E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA06E0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern s32 func_09BA05D8_game_task(Unk09A652A0 *, Vec *, s32);
s16 func_09BA06E0_game_task(Vec *out, Unk09A652A0 *ent, s32 idx, s32 kind);
}

s16 func_09BA06E0_game_task(Vec *out, Unk09A652A0 *ent, s32 idx, s32 kind) {
    switch ((u8)kind) {
    case 0:
    case 1:
        func_08865F24(ent, out, idx);
        break;
    }
    return func_09BA05D8_game_task(ent, out, kind);
}
