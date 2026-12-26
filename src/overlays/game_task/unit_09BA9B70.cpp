/* unit_09BA9B70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA9B70_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern s32 func_09A8B550_game_task(UnkObj_A *, unsigned short);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09BAAD38_game_task(Unk09A652A0 *, s32, s32);
extern void func_09BAAB38_game_task(Unk09A652A0 *, s32);

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA9B70_game_task(Unk09A652A0 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        p->unk1D6 = 0;
        func_088D5C74(p, 0x57E, 2, arg1 != 0 ? 4 : 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x2C, 0);
        return;
    case 1:
        break;
    }
    if (p->unk1D6 == 0 && (u8)in_frames(p, 26.0f, 60.0f)) {
        if (p->unk1120 == 2) {
            p->unk1D6 = 1;
        } else if (p->unk1120 == 1) {
            if ((u8)func_09A8B690_game_task(p, 0x800000) == 0) {
                p->unk1D6 = 2;
            } else {
                p->unk1D6 = 3;
            }
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 6, 0);
    } else if ((u8)func_09A8B550_game_task(p, 8) != 1 && (u8)func_08864408(26.0f, &p->unk80, 0) != 0) {
        switch (p->unk1D6) {
        case 1:
            p->vfunc_6C(1, 0xB, 4);
            break;
        case 2:
            func_09BAAD38_game_task(p, 0, 0);
            break;
        case 3:
            func_09BAAD38_game_task(p, 1, 0);
            break;
        default:
            if ((u8)func_08864408(38.0f, &p->unk80, 0) == 0) {
                func_09BAAB38_game_task(p, 0);
            }
            break;
        }
    }
}

}
