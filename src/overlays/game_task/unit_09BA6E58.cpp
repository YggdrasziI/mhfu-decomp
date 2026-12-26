/* unit_09BA6E58: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6E58_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern s32 func_09A8B4D0_game_task(Unk09A652A0 *, unsigned short);
extern void func_09BA7C70_game_task(Unk09A652A0 *);

/* 1 when func_08864408 holds for a and no longer for b. */
static inline s32 in_range(Unk09A652A0 *o, f32 a, f32 b) {
    if ((u8)func_08864408(&o->unk80, 0, a) != 0 && (u8)func_08864408(&o->unk80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

void func_09BA6E58_game_task(Unk09A652A0 *o, s32 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        o->unk1D7 = 0;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            func_088D5C74(o, 0x57E, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x1C, 0);
            break;
        case 1:
        case 2:
            func_088D5C74(o, 0x57E, -6, 0xA);
            if (mode == 2) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x23, 0);
            } else {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x1C, 0);
            }
            break;
        }
        break;
    case 1:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        } else if ((u8)func_09A8B4D0_game_task(o, 7) != 1 && is_local(o) == 1 && (u8)in_range(o, 36.0f, 80.0f) != 0) {
            func_09BA7C70_game_task(o);
            if (o->unk1120 != 0 && mode != 2) {
                if (o->unk1120 == 2) {
                    if (mode == 1) {
                        o->vfunc_6C(1, 0xA, 4);
                    } else {
                        o->vfunc_6C(1, 9, 4);
                    }
                } else if (o->unk1120 == 1) {
                    if (mode == 1) {
                        o->vfunc_6C(1, 0xD, 4);
                    } else {
                        o->vfunc_6C(1, 0xC, 4);
                    }
                }
            }
        }
        break;
    }
}

}
