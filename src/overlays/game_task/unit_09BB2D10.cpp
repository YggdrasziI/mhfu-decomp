/* unit_09BB2D10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB2D10_game_task.
 * Owns jtbl_09C10C28_game_task (6 words).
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

static inline s32 in_range(Unk09A652A0 *o, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &o->unk80, 0) != 0 && (u8)func_08864408(hi, &o->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BB2D10_game_task(Unk09A652A0 *o, s32 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D6 = 0;
        o->unk1D7 = 0xFF;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            return;
        case 1:
            o->unk1D5 += 1;
            func_088D5C74(o, 0x3F2, 2, 0);
            o->unk410 |= 8;
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x41, 0);
            break;
        case 2:
        case 3:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x57D, 6, 0xA);
            if (mode == 3) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x42, 0);
            } else {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            }
            break;
        case 4:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            o->unk111C |= 0x1000;
            break;
        case 5:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x57D, 6, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            break;
        }
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5 += 1;
            func_088D5C74(o, 0x57D, 0, 0x22);
        }
        break;
    case 2:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        } else if ((u8)func_09A8B4D0_game_task(o, 7) != 1) {
            if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                if (o->unk1D7 == 0xFF) {
                    if ((u8)in_range(o, 36.0f, 80.0f)) {
                        o->unk1D7 = func_09BB4850_game_task(o);
                        o->unk1D7 = func_09BB4890_game_task(o, o->unk1D7, 1);
                    }
                }
                if (o->unk1D7 != 0xFF) {
                    if ((u8)in_range(o, 36.0f, 80.0f)) {
                        if (o->unk1D7 == 1) {
                            func_09A8BB90_game_task(o);
                            if (o->unk67C == 0 || (u8)func_09BB4D10_game_task(o) == 0) {
                                o->vfunc_6C(1, 0xE, 0xC);
                            } else {
                                o->vfunc_6C(1, 1, 4);
                            }
                        } else {
                            func_09BB4890_game_task(o, o->unk1D7, 0);
                        }
                    }
                }
                if ((u8)func_08864408(36.0f, &o->unk80, 0) != 0) {
                    func_09A8B160_game_task(o);
                }
            }
        }
        break;
    }
}
