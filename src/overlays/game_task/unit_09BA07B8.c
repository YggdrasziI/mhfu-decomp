/* unit_09BA07B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA07B8_game_task.
 */
#include "unk_sound.h"
#pragma optimize_for_size off
typedef short s16;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

s32 func_09BA07B8_game_task(Vec *pos, s16 kind, f32 scale) {
    s32 loud = 1;
    f32 b;
    f32 a;

    switch (kind) {
    case 0:
        return 0;
    case 1:
    default:
        a = 1.2f * scale;
        func_09C670A8(pos, 3, 0, a, 0);
        pos->y += 5.0f;
        func_09C670A8(pos, 0, 0, a, 0);
        func_08883B54(D_08A62D8C, 1, 0x2E, 0, 0x60, 0xD, pos, 1, 0, 0, 0);
        loud = 0;
        break;
    case 3:
        b = 1.5f * scale;
        func_09C670A8(pos, 4, 0, b, 0);
        pos->y += 5.0f;
        func_09C670A8(pos, 5, 0, b, 0);
        break;
    }
    if (loud) {
        if (b > 4.0f) {
            func_08883B54(D_08A62D8C, 1, 0x76, 0, 0x60, 0xD, pos, 1, 0, 0, 0);
        } else {
            func_08883B54(D_08A62D8C, 1, 0x70, 0, 0x60, 0xD, pos, 1, 0, 0, 0);
        }
    }
    return 1;
}
