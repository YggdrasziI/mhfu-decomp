/* unit_09BAB600: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAB600_game_task.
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
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
extern s32 func_09BAE130_game_task(UnkObj_A *);
extern s32 func_09BAD868_game_task(Unk09A652A0 *);
extern s32 func_09BAD8E8_game_task(Unk09A652A0 *, s32, s32, s32);
void func_09BAB600_game_task(Unk09A652A0 *p, s32 arg1);
}

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BAB600_game_task(Unk09A652A0 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        switch (arg1) {
        case 0:
        default:
            (p->unk1D5)++;
            p->unk1D7 = 0xFF;
            p->unk414 = 0;
            p->unk614 |= 0x800;
            func_088D5C74(p, 0x57A, 4, 0xA);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3A, 0);
            *(s16 *)((char *)p + 0x468) = 0x46;
            func_09A6F4C0_game_task(p, 0, 1, 0);
            break;
        case 1:
            switch (p->unk1D6) {
            case 0:
                p->unk1D6 = p->unk1D6 + 1;
                p->unk614 |= 0x800;
                p->unk410 |= 8;
                func_09A6F4C0_game_task(p, 0, 1, 0);
                func_088D5C74(p, 0x58C, 2, 0);
                func_08865CEC(p, 0);
                *(s16 *)((char *)p + 0x468) = 0x28;
                return;
            case 1:
                break;
            }
            if (!(p->unk80.unk10[0].unk2C & 1)) {
                (p->unk1D5)++;
                func_088D5C74(p, 0x57A, 0, 0x18);
                func_08865CEC(p, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3A, 0);
                p->unk1D7 = 0xFF;
                p->unk414 = 0;
            }
        }
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((u8)func_09BAE130_game_task(p) != 1) {
        if (func_08864348(48.0f, &p->unk80, 0)) {
            func_09C5F6E0(p, 8, 5, 0);
        }
        if (p->unk1D7 == 0xFF && (u8)in_frames(p, 44.0f, 104.0f)) {
            p->unk1D7 = func_09BAD868_game_task((Unk09A652A0 *)p);
            p->unk1D7 = func_09BAD8E8_game_task((Unk09A652A0 *)p, 2, p->unk1D7, 1);
        }
        if ((u8)func_08864408(80.0f, &p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
            func_09BAD8E8_game_task((Unk09A652A0 *)p, 2, p->unk1D7, 0);
        } else if ((u8)in_frames(p, 80.0f, 164.0f)) {
            func_09A8B000_game_task(p);
        }
        }
        break;
    }
}
