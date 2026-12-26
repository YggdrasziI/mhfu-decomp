/* unit_09BA97F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA97F0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, unsigned short);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BAAB38_game_task(Unk09A652A0 *, s32);
}

static inline s32 in_range(Unk09A652A0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BA97F0_game_task(Unk09A652A0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        func_09A6F4C0_game_task(p, 0, 1, 0);
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        p->unk414 = 0;
        switch (kind) {
        case 0:
        default:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x57C, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x65, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x66, 0);
            p->unk468 = 0x3C;
            break;
        case 1:
            p->unk1D5++;
            p->unk410 |= 8;
            func_088D5C74(p, 0x585, 4, 0);
            p->unk468 = 0x3C;
            break;
        case 2:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x57C, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x65, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x66, 0);
            p->unk111C |= 0x1000;
            break;
        }
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5++;
            func_088D5C74(p, 0x57C, 2, 0x1C);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x67, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x68, 0);
        }
        break;
    case 2:
    default:
        if (p->unk1D6 == 0) {
            if ((u8)in_range(p, 20.0f, 80.0f) != 0) {
                if (p->unk1120 == 2) {
                    p->unk1D6 = 1;
                }
            }
        }
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((u8)func_09A8B550_game_task(p, 8) == 1) {
            p->unk111C &= ~0x800;
        } else {
            if ((u8)func_08864348(36.0f, &p->unk80, 0) != 0) {
                if (p->unk414 == 0) {
                    p->unk414++;
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x69, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x6A, 0);
                    p->unk111C &= ~0x800;
                }
            }
            if ((u8)func_08864408(42.0f, &p->unk80, 0) != 0) {
                if (p->unk1D6 != 0) {
                    func_09A8BB90_game_task(p);
                    p->vfunc_6C(1, 3, 4);
                } else if ((u8)func_08864408(60.0f, &p->unk80, 0) == 0) {
                    func_09BAAB38_game_task(p, 0);
                }
            }
        }
        break;
    }
}
