/* unit_09BB3138: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3138_game_task.
 * Owns jtbl_09C10C40_game_task and jtbl_09C10C60_game_task (7 words each).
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

extern "C" void func_09BB3138_game_task(Unk09A652A0 *o, s32 mode) {
    u8 id;
    f32 lo;
    f32 hi;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk1D6 = 0;
        o->unk1D7 = 0;
        o->unk67C -= 1;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        func_088D5C74(o, D_09C0BD28_game_task[mode], D_09C0BD38_game_task[mode], 0);
        if (mode == 4) {
            o->unk1D5 = 2;
        } else if (mode <= 2) {
            o->unk1D5 = 2;
            func_09BB4D20_game_task(o);
            func_09BB4DA0_game_task(o);
            o->unk414 = 0;
        }
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            switch (mode) {
            case 3:
            case 4:
            default:
                func_088D5C74(o, 0x579, 0, 0);
                break;
            case 5:
                func_088D5C74(o, 0x57A, 0, 0);
                break;
            case 6:
                func_088D5C74(o, 0x57B, 0, 0);
                break;
            }
            o->unk1D5 = 2;
            func_09BB4D20_game_task(o);
            func_09BB4DA0_game_task(o);
            o->unk414 = 0;
        }
        break;
    case 2:
    default:
        if (mode == 4) {
            if (o->unk1D7 == 0 && o->unk80.unk10[0].unk2E == 0) {
                o->unk1D7 += 1;
                func_09BB4D20_game_task(o);
                func_09BB4DA0_game_task(o);
                o->unk414 = 0;
            }
        }
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if ((u8)func_08864348(2.0f, &o->unk80, 0) != 0) {
            if ((u8)func_08865BAC(o) == 1) {
                func_09C85BB0(o, mode);
                switch (o->unk5F5 % 3) {
                case 0:
                    func_09CA7F28(o, 0);
                    break;
                case 1:
                    func_09CA7F28(o, 2);
                    break;
                case 2:
                    func_09CA7F28(o, 1);
                    break;
                }
            }
        }
        switch (mode) {
        case 0:
        case 3:
        case 4:
        default:
            lo = 32.0f;
            hi = 70.0f;
            id = 0x18;
            break;
        case 1:
        case 5:
            lo = 28.0f;
            hi = 70.0f;
            id = 0x19;
            break;
        case 2:
        case 6:
            lo = 32.0f;
            hi = 70.0f;
            id = 0x1A;
            break;
        }
        if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)in_range(o, lo, hi) && o->unk1120 == 1) {
                if (o->unk67C == 0 || (u8)func_09BB4D10_game_task(o) == 0) {
                    func_09A67778_game_task(o, 1, 0xE, 0xC);
                } else {
                    func_09A67778_game_task(o, 1, id, 0xC);
                }
            } else if ((u8)func_08864408(30.0f, &o->unk80, 0) != 0) {
                if (o->unk1120 == 2) {
                    switch (mode) {
                    case 0:
                    case 3:
                    case 4:
                    default:
                        o->vfunc_6C(1, 0x1C, 0xC);
                        break;
                    case 1:
                    case 2:
                    case 5:
                    case 6:
                        if ((u8)func_08864408(40.0f, &o->unk80, 0) != 0) {
                            if (o->unk49E >= 0x78 && (u8)func_09A8B798_game_task(o, 0) == 1) {
                                o->vfunc_6C(1, 0x1D, 0xC);
                            } else {
                                o->vfunc_6C(1, 2, 0xC);
                            }
                        }
                        break;
                    }
                } else if (o->unk1120 == 3) {
                    switch (mode) {
                    case 0:
                    case 3:
                    case 4:
                        o->vfunc_6C(1, 4, 0xC);
                        break;
                    }
                }
            }
        }
        break;
    }
}
