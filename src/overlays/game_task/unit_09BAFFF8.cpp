/* unit_09BAFFF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAFFF8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    if (func_08864408(lo, &p->unk80, 0) != 0 && func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAFFF8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk1D6 = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x595, 0, 0);
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74(p, 0x579, 0, 0x44);
        } else if (p->unk1D6 != 0) {
            if (func_08864408(32.0f, &p->unk80, 0) != 0) {
                p->vfunc_6C(1, 0x25, 0xC);
            }
        } else if ((u8)in_frames(p, 2.0f, 30.0f) && p->unk1D6 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
            if (*(u32 *)((char *)p + 0x1120) - 1 < 3) {
                p->unk1D6 = 1;
            }
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 6, 0);
        }
        break;
    }
}

}
