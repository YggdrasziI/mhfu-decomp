/* unit_09BB3660: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3660_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

#define U8(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09C0BD28_game_task[];
extern u8 D_09C0BD38_game_task[];
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern s32 func_09A8B4D0_game_task(Unk09A652A0 *, s32);
extern s32 func_09A8B160_game_task(Unk09A652A0 *);
extern s32 func_09A8B798_game_task(Unk09A652A0 *, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(Unk09A652A0 *);
extern void func_09C85BB0(Unk09A652A0 *, s16);
extern void func_09CA7F28(Unk09A652A0 *, s32);
extern s32 func_09BB4850_game_task(Unk09A652A0 *);
extern s32 func_09BB4890_game_task(Unk09A652A0 *, u8, u8);
extern s32 func_09BB4D10_game_task(Unk09A652A0 *);
extern void func_09BB4D20_game_task(Unk09A652A0 *);
extern void func_09BB4DA0_game_task(Unk09A652A0 *);
}

static inline u8 in_range(Unk09A652A0 *o, f32 lo, f32 hi) {
    return (u8)func_08864408(lo, &o->unk80, 0) != 0 && (u8)func_08864408(hi, &o->unk80, 0) == 0;
}

extern "C" void func_09BB3660_game_task(Unk09A652A0 *o, s32 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D7 = 0xFF;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        switch (mode) {
        default:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x588, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x43, 0);
            return;
        case 3:
        case 4:
            o->unk1D5 += 1;
            func_088D5C74(o, 0x58D, 4, 0);
            break;
        }
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5 += 1;
            func_088D5C74(o, 0x588, 0, 8);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x43, 0);
        }
        break;
    case 2:
    default:
        if ((u8)func_09A8B4D0_game_task(o, 7) == 1) {
            break;
        }
        if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
            if (o->unk1D7 == 0xFF) {
                if ((u8)func_08864408(26.0f, &o->unk80, 0) != 0) {
                    o->unk1D7 = func_09BB4850_game_task((Unk09A652A0 *)o);
                    o->unk1D7 = func_09BB4890_game_task((Unk09A652A0 *)o, o->unk1D7, 1);
                }
            }
            if (o->unk1D7 != 0xFF && (u8)func_08864408(46.0f, &o->unk80, 0) != 0) {
                if (o->unk1D7 == 1) {
                    if (o->unk67C == 0 || (u8)func_09BB4D10_game_task((Unk09A652A0 *)o) == 0) {
                        o->vfunc_6C(1, 0xE, 0xC);
                    } else {
                        o->vfunc_6C(1, 0xC, 4);
                    }
                } else {
                    func_09BB4890_game_task((Unk09A652A0 *)o, o->unk1D7, 0);
                }
            } else if (!(o->unk80.unk10[0].unk2C & 1)) {
                func_09A67778_game_task(o, 2, 0xC, 0);
            }
            if ((u8)func_08864408(36.0f, &o->unk80, 0) != 0) {
                func_09A8B160_game_task((Unk09A652A0 *)o);
            }
        } else if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A67778_game_task(o, 2, 0xC, 0);
        }
        break;
    }
}
