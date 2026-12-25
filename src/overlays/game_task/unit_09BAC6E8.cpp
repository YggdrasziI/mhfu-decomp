/* unit_09BAC6E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAC6E8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern s32 func_09BAD868_game_task(Unk09A652A0 *);
extern s32 func_09BAD8E8_game_task(Unk09A652A0 *, s32, s32, s32);
extern s32 func_09BAE130_game_task(UnkObj_A *);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
void func_09BAC6E8_game_task(Unk09A652A0 *p);
}

/* the frame is past `from` and not yet past `to` */
static inline s32 in_window(Unk09A652A0 *p, f32 from, f32 to) {
    if (func_08864408(from, &p->unk80, 0) != 0 && func_08864408(to, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAC6E8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk614 |= 0x800;
        p->unk1D5++;
        p->unk1D7 = 0xFF;
        p->unk414 = 0;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_088D5C74(p, 0x58F, 2, 0);
        func_08865CEC(p, 0);
        *(s16 *)((char *)p + 0x468) = 0x3C;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5++;
            func_088D5C74(p, 0x57D, 0, 0x10);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x47, 0);
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        if ((u8)func_09BAE130_game_task(p) == 1) {
            return;
        }
        if (func_08864348(18.0f, &p->unk80, 0) != 0) {
            func_09C5F6E0(p, 9, 5, 0);
        }
        if (p->unk1D7 == 0xFF) {
            if ((u8)in_window(p, 28.0f, 100.0f)) {
                p->unk1D7 = func_09BAD868_game_task((Unk09A652A0 *)p);
                p->unk1D7 = func_09BAD8E8_game_task((Unk09A652A0 *)p, 5, p->unk1D7, 1);
            }
        }
        if (func_08864408(38.0f, &p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
            func_09BAD8E8_game_task((Unk09A652A0 *)p, 5, p->unk1D7, 0);
            return;
        }
        if ((u8)in_window(p, 38.0f, 160.0f)) {
            func_09A8B000_game_task(p);
        }
        break;
    }
}
