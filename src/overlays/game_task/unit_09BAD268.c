/* unit_09BAD268: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD268_game_task.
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
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_08865CEC(Obj *, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern s32 func_09A8B000_game_task(Obj *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09BAD868_game_task(Obj *);
extern s32 func_09BAD8E8_game_task(Obj *, s32, s32, s32);
extern void func_09BAE1F8_game_task(Obj *, s16);
extern void func_09C5F6E0(Obj *, s32, s32, s32);
extern void func_09CB1C58(Obj *, s32, f32);

/* the frame is past `from` and not yet past `to` */
static inline s32 in_window(Obj *p, f32 from, f32 to) {
    if (func_08864408(from, p->ent, 0) != 0 && func_08864408(to, p->ent, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAD268_game_task(Obj *p, s32 mode) {
    switch (p->state) {
    case 0:
        switch (mode) {
        case 0:
        default:
            p->f614 |= 0x800;
            p->state++;
            p->step = 0;
            p->next = 0xFF;
            p->f414 = 0;
            func_09A6F4C0_game_task(p, 0, 1, 0);
            func_088D5C74(p, 0x580, 4, 0);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4C, 0);
            func_09BAE1F8_game_task(p, -0x19);
            func_09CB1C58(p, 0, 1.0f);
            p->h468 = 0x3C;
            break;
        case 1:
            switch (p->step) {
            case 0:
                p->step++;
                p->f614 |= 0x800;
                p->f410 |= 8;
                func_09A6F4C0_game_task(p, 0, 1, 0);
                func_088D5C74(p, 0x58B, 2, 0);
                func_08865CEC(p, 0);
                p->h468 = 0x3C;
                func_09BAE1F8_game_task(p, -0x19);
                func_09CB1C58(p, 0, 1.0f);
                break;
            case 1:
            default:
                if (!(p->hBC & 1)) {
                    p->state++;
                    p->step = 0;
                    func_088D5C74(p, 0x580, 0, 0xA);
                    func_08865CEC(p, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4C, 0);
                    p->next = 0xFF;
                    p->f414 = 0;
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
        if (func_08864348(14.0f, p->ent, 0) != 0) {
            func_09C5F6E0(p, 6, 6, 0);
        }
        if (func_08864348(34.0f, p->ent, 0) != 0) {
            func_09C5F6E0(p, 6, 6, 0);
        }
        if (func_08864348(84.0f, p->ent, 0) != 0) {
            func_09C5F6E0(p, 8, 6, 0);
        }
        if (func_08864348(34.0f, p->ent, 0) != 0) {
            if (p->step != 1) {
                p->step = 1;
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4D, 0);
            }
        }
        if (func_08864348(88.0f, p->ent, 0) != 0) {
            if (p->step != 2) {
                p->step = 2;
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x50, 0);
            }
        }
        if (p->next == 0xFF) {
            if ((u8)in_window(p, 100.0f, 160.0f)) {
                p->next = func_09BAD868_game_task(p);
                p->next = func_09BAD8E8_game_task(p, 8, p->next, 1);
            }
        }
        if (func_08864408(110.0f, p->ent, 0) != 0 && p->next != 0xFF) {
            func_09BAD8E8_game_task(p, 8, p->next, 0);
            return;
        }
        if ((u8)in_window(p, 110.0f, 160.0f)) {
            func_09A8B000_game_task(p);
        }
        break;
    }
}
