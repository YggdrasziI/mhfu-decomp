/* unit_09BA87D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA87D8_game_task.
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
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, unsigned short);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BA8D30_game_task(Unk09A652A0 *);
}

static inline s32 in_range(Unk09A652A0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BA87D8_game_task(Unk09A652A0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        switch (kind) {
        case 0:
        default:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x57E, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x1E, 0);
            break;
        case 1:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x57E, 2, 8);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x1E, 0);
            break;
        case 2:
            func_088D5C74(p, 0x589, 2, 0);
            break;
        }
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5++;
            p->unk1D6 = 0;
            func_088D5C74(p, 0x57E, 0, 0x10);
        } else if ((u8)func_08864408(18.0f, &p->unk80, 0) != 0 && p->unk1D6 == 0) {
            p->unk1D6++;
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x64, 0);
        }
        break;
    case 2:
    default:
        if (p->unk1D6 == 0) {
            if ((u8)in_range(p, 26.0f, 60.0f) != 0) {
                if (p->unk1120 == 1) {
                    p->unk1D6 = 2;
                } else if (p->unk1120 == 2) {
                    p->unk1D6 = 1;
                }
            }
        }
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A677F8_game_task(p, 0, 6, 0);
        } else if ((u8)func_09A8B550_game_task(p, 5) != 1) {
            if ((u8)func_08864408(26.0f, &p->unk80, 0) != 0) {
                if (p->unk1D6 == 1) {
                    p->vfunc_6C(1, 8, 4);
                } else if (p->unk1D6 == 2) {
                    p->vfunc_6C(1, 2, 4);
                } else if ((u8)func_08864408(60.0f, &p->unk80, 0) == 0) {
                    func_09BA8D30_game_task(p);
                }
            }
        }
        break;
    }
}
