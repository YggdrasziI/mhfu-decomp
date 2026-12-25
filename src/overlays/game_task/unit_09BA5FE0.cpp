/* unit_09BA5FE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5FE0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);

static inline s32 in_frames(Unk09A652A0 *o, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408(lo, &o->unk80, 0) != 0 && func_08864408(hi, &o->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA5FE0_game_task(Unk09A652A0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_088D5C74(o, 0x580, 0, 0);
        break;
    case 1:
    default:
        if (o->unk1D6 != 0) {
            if (func_08864408(32.0f, &o->unk80, 0) != 0) {
                o->vfunc_6C(1, 0x12, 0xC);
            }
        } else if ((u8)in_frames(o, 2.0f, 60.0f) && o->unk1D6 == 0 && (s32)((o->unk614 & 1) != 0) == 0) {
            if ((u32)(o->unk1120 - 1) < 3) {
                o->unk1D6 = 1;
            }
        }
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 0xA, 0);
        }
        break;
    }
}

}
