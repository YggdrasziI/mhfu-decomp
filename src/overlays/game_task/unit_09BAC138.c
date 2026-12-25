/* unit_09BAC138: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAC138_game_task.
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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern s32 func_09A8B000_game_task(Unk09A652A0 *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern s32 func_09BAD868_game_task(Unk09A652A0 *);
extern s32 func_09BAD8E8_game_task(Unk09A652A0 *, s32, s32, s32);
extern s32 func_09BAE130_game_task(Unk09A652A0 *);
extern void func_09BAE1F8_game_task(Unk09A652A0 *, s16);
extern void func_09C5F6E0(Unk09A652A0 *, s32, s32, s32);
extern void func_09C6B460(Unk09A652A0 *, s32);
extern void func_09CB1C58(Unk09A652A0 *, s32, f32);

/* the frame is past `from` and not yet past `to` */
static inline s32 in_window(Unk09A652A0 *p, f32 from, f32 to) {
    if (func_08864408(from, &p->unk80, 0) != 0 && func_08864408(to, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAC138_game_task(Unk09A652A0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        switch (kind) {
        case 0:
        case 1:
        default:
            p->unk614 |= 0x800;
            p->unk410 |= 8;
            p->unk111C &= ~4;
            p->unk1D5++;
            p->unk1D7 = 0xFF;
            p->unk414 = 0;
            func_09A6F4C0_game_task(p, 0, 1, 0);
            func_088D5C74(p, 0x57C, 4, 8);
            func_08865CEC(p, 0);
            if (kind == 0) {
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x45, 0);
                func_09BAE1F8_game_task(p, -0xF);
                func_09CB1C58(p, 0, 1.0f);
            } else {
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4F, 0);
            }
            p->unk468 = 0x23;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            switch (p->unk1D6) {
            case 0:
                p->unk1D6++;
                p->unk614 |= 0x800;
                p->unk410 |= 8;
                p->unk111C &= ~4;
                func_09A6F4C0_game_task(p, 0, 1, 0);
                if (kind == 2 || kind == 3) {
                    func_088D5C74(p, 0x591, 2, 0);
                } else {
                    func_088D5C74(p, 0x592, 4, 0);
                }
                func_08865CEC(p, 0);
                if (kind == 2 || kind == 4) {
                    func_09BAE1F8_game_task(p, -0x14);
                    func_09CB1C58(p, 0, 1.0f);
                }
                p->unk468 = 0x23;
                if (kind == 4 || kind == 5) {
                    if (p->unk1138 != 0) {
                        p->unk1138 = 0;
                        func_09C6B460(p, 4);
                    }
                }
                break;
            case 1:
            default:
                if (!(p->unk80.unk10[0].unk2C & 1)) {
                    p->unk1D5++;
                    if (kind == 2 || kind == 3) {
                        func_088D5C74(p, 0x57C, 0, 0x1E);
                    } else {
                        func_088D5C74(p, 0x57C, 0, 0x2C);
                    }
                    func_08865CEC(p, 0);
                    if (kind == 2 || kind == 4) {
                        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x45, 0);
                    } else {
                        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4F, 0);
                    }
                    p->unk1D7 = 0xFF;
                    p->unk414 = 0;
                    p->unk111C &= ~0x800;
                }
                break;
            }
            break;
        }
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        if (kind == 1 || kind == 3 || kind == 5) {
            if ((u8)func_09BAE130_game_task(p) == 1) {
                return;
            }
        }
        if (func_08864408(40.0f, &p->unk80, 0) != 0) {
            if ((s32)((p->unk111C & 4) != 0) == 0) {
                p->unk111C |= 4;
                if (kind == 0 || kind == 2 || kind == 4) {
                    func_09C5F6E0(p, 6, 6, 0);
                } else {
                    func_09C5F6E0(p, 6, 5, 0);
                }
            }
        }
        if (p->unk1D7 == 0xFF) {
            if ((u8)in_window(p, 46.0f, 100.0f)) {
                p->unk1D7 = func_09BAD868_game_task(p);
                if (kind == 0 || kind == 2 || kind == 4) {
                    p->unk1D7 = func_09BAD8E8_game_task(p, 4, p->unk1D7, 1);
                } else {
                    p->unk1D7 = func_09BAD8E8_game_task(p, 0xD, p->unk1D7, 1);
                }
            }
        }
        if (func_08864408(56.0f, &p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
            if (kind == 0 || kind == 2 || kind == 4) {
                func_09BAD8E8_game_task(p, 4, p->unk1D7, 0);
                return;
            }
            func_09BAD8E8_game_task(p, 0xD, p->unk1D7, 0);
            return;
        }
        if ((u8)in_window(p, 56.0f, 160.0f)) {
            func_09A8B000_game_task(p);
        }
        break;
    }
}
