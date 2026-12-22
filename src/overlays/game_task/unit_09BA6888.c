/* unit_09BA6888: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6888_game_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x1E6];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0x426];
    u8 b60E;                /* 0x60E */
    char pad60F[0x63];
    s16 h672;               /* 0x672 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern s32 func_088D6A1C(Obj *, s32);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

u8 func_09BA6888_game_task(Obj *o) {
    s16 v = o->h672;
    u8 k;

    if ((u8)func_088D6A1C(o, 0xD7) == 1) {
        v = 1.25f * v;
    } else if ((u8)func_088D6A1C(o, 0xD8) == 1) {
        v = 0.8333333f * v;
    }
    k = v / 30;
    if (k > 3) {
        k = 3;
    }
    if (is_local(o) == 1) {
        o->b60E = k;
    } else {
        k = o->b60E;
    }
    return k;
}
