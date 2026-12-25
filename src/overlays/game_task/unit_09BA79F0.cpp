/* unit_09BA79F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA79F0_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09A652A0 *arg2);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

/* 1 when func_08864408 holds for a and no longer for b. */
static inline s32 in_range(Unk09A652A0 *o, f32 a, f32 b) {
    if ((u8)func_08864408(&o->unk80, 0, a) != 0 && (u8)func_08864408(&o->unk80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 is_locked(Unk09A652A0 *o) {
    return (o->unk614 & 1) != 0;
}

void func_09BA79F0_game_task(Unk09A652A0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_088D5C74(o, 0x589, 0, 0);
        func_08812F90(D_089CBBE4, 0, o);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        break;
    case 1:
    default:
        if (o->unk1D6 != 0) {
            if ((u8)func_08864408(&o->unk80, 0, 42.0f) != 0) {
                o->vfunc_6C(1, 0xB, 0xC);
            }
        } else if ((u8)in_range(o, 10.0f, 60.0f) != 0 && o->unk1D6 == 0 && is_locked(o) == 0
                   && (u32)(o->unk1120 - 1) < 3) {
            o->unk1D6 = 1;
        }
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
        }
        break;
    }
}

}
