/* unit_09BAC138: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAC138_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x80];
    char ent[0x10];
    char pad090[0xBC - 0x90];
    u16 hBC;
    char padBE[0x1D5 - 0xBE];
    u8 state;
    u8 step;
    u8 next;
    char pad1D8[0x410 - 0x1D8];
    s32 f410;
    s32 f414;
    char pad418[0x468 - 0x418];
    s16 h468;
    char pad46A[0x614 - 0x46A];
    s32 f614;
    char pad618[0x111C - 0x618];
    s32 f111C;
    char pad1120[0x1138 - 0x1120];
    u16 h1138;
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, char *, s32);
extern void func_08865CEC(Obj *, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern s32 func_09A8B000_game_task(Obj *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09BAD868_game_task(Obj *);
extern s32 func_09BAD8E8_game_task(Obj *, s32, s32, s32);
extern s32 func_09BAE130_game_task(Obj *);
extern void func_09BAE1F8_game_task(Obj *, s16);
extern void func_09C5F6E0(Obj *, s32, s32, s32);
extern void func_09C6B460(Obj *, s32);
extern void func_09CB1C58(Obj *, s32, f32);

/* the frame is past `from` and not yet past `to` */
static inline s32 in_window(Obj *p, f32 from, f32 to) {
    if (func_08864408(from, p->ent, 0) != 0 && func_08864408(to, p->ent, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAC138_game_task(Obj *p, s32 kind) {
    switch (p->state) {
    case 0:
        switch (kind) {
        case 0:
        case 1:
        default:
            p->f614 |= 0x800;
            p->f410 |= 8;
            p->f111C &= ~4;
            p->state++;
            p->next = 0xFF;
            p->f414 = 0;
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
            p->h468 = 0x23;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            switch (p->step) {
            case 0:
                p->step++;
                p->f614 |= 0x800;
                p->f410 |= 8;
                p->f111C &= ~4;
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
                p->h468 = 0x23;
                if (kind == 4 || kind == 5) {
                    if (p->h1138 != 0) {
                        p->h1138 = 0;
                        func_09C6B460(p, 4);
                    }
                }
                break;
            case 1:
            default:
                if (!(p->hBC & 1)) {
                    p->state++;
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
                    p->next = 0xFF;
                    p->f414 = 0;
                    p->f111C &= ~0x800;
                }
                break;
            }
            break;
        }
        break;
    case 1:
    default:
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        if (kind == 1 || kind == 3 || kind == 5) {
            if ((u8)func_09BAE130_game_task(p) == 1) {
                return;
            }
        }
        if (func_08864408(40.0f, p->ent, 0) != 0) {
            if ((s32)((p->f111C & 4) != 0) == 0) {
                p->f111C |= 4;
                if (kind == 0 || kind == 2 || kind == 4) {
                    func_09C5F6E0(p, 6, 6, 0);
                } else {
                    func_09C5F6E0(p, 6, 5, 0);
                }
            }
        }
        if (p->next == 0xFF) {
            if ((u8)in_window(p, 46.0f, 100.0f)) {
                p->next = func_09BAD868_game_task(p);
                if (kind == 0 || kind == 2 || kind == 4) {
                    p->next = func_09BAD8E8_game_task(p, 4, p->next, 1);
                } else {
                    p->next = func_09BAD8E8_game_task(p, 0xD, p->next, 1);
                }
            }
        }
        if (func_08864408(56.0f, p->ent, 0) != 0 && p->next != 0xFF) {
            if (kind == 0 || kind == 2 || kind == 4) {
                func_09BAD8E8_game_task(p, 4, p->next, 0);
                return;
            }
            func_09BAD8E8_game_task(p, 0xD, p->next, 0);
            return;
        }
        if ((u8)in_window(p, 56.0f, 160.0f)) {
            func_09A8B000_game_task(p);
        }
        break;
    }
}
