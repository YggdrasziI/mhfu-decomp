/* unit_09BAD268: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD268_game_task.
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
extern void func_09BAE1F8_game_task(Unk09A652A0 *, s16);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
extern void func_09CB1C58(UnkObj_A *, s32, f32);
void func_09BAD268_game_task(Unk09A652A0 *p, s32 mode);
}

/* the frame is past `from` and not yet past `to` */
static inline s32 in_window(Unk09A652A0 *p, f32 from, f32 to) {
    if (func_08864408(from, &p->unk80, 0) != 0 && func_08864408(to, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAD268_game_task(Unk09A652A0 *p, s32 mode) {
    switch (p->unk1D5) {
    case 0:
        switch (mode) {
        case 0:
        default:
            p->unk614 |= 0x800;
            p->unk1D5++;
            p->unk1D6 = 0;
            p->unk1D7 = 0xFF;
            p->unk414 = 0;
            func_09A6F4C0_game_task(p, 0, 1, 0);
            func_088D5C74(p, 0x580, 4, 0);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4C, 0);
            func_09BAE1F8_game_task((Unk09A652A0 *)p, -0x19);
            func_09CB1C58(p, 0, 1.0f);
            *(s16 *)((char *)p + 0x468) = 0x3C;
            break;
        case 1:
            switch (p->unk1D6) {
            case 0:
                p->unk1D6++;
                p->unk614 |= 0x800;
                p->unk410 |= 8;
                func_09A6F4C0_game_task(p, 0, 1, 0);
                func_088D5C74(p, 0x58B, 2, 0);
                func_08865CEC(p, 0);
                *(s16 *)((char *)p + 0x468) = 0x3C;
                func_09BAE1F8_game_task((Unk09A652A0 *)p, -0x19);
                func_09CB1C58(p, 0, 1.0f);
                break;
            case 1:
            default:
                if (!(p->unk80.unk10[0].unk2C & 1)) {
                    p->unk1D5++;
                    p->unk1D6 = 0;
                    func_088D5C74(p, 0x580, 0, 0xA);
                    func_08865CEC(p, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4C, 0);
                    p->unk1D7 = 0xFF;
                    p->unk414 = 0;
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
        if (func_08864348(14.0f, &p->unk80, 0) != 0) {
            func_09C5F6E0(p, 6, 6, 0);
        }
        if (func_08864348(34.0f, &p->unk80, 0) != 0) {
            func_09C5F6E0(p, 6, 6, 0);
        }
        if (func_08864348(84.0f, &p->unk80, 0) != 0) {
            func_09C5F6E0(p, 8, 6, 0);
        }
        if (func_08864348(34.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 != 1) {
                p->unk1D6 = 1;
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x4D, 0);
            }
        }
        if (func_08864348(88.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 != 2) {
                p->unk1D6 = 2;
                func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x50, 0);
            }
        }
        if (p->unk1D7 == 0xFF) {
            if ((u8)in_window(p, 100.0f, 160.0f)) {
                p->unk1D7 = func_09BAD868_game_task((Unk09A652A0 *)p);
                p->unk1D7 = func_09BAD8E8_game_task((Unk09A652A0 *)p, 8, p->unk1D7, 1);
            }
        }
        if (func_08864408(110.0f, &p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
            func_09BAD8E8_game_task((Unk09A652A0 *)p, 8, p->unk1D7, 0);
            return;
        }
        if ((u8)in_window(p, 110.0f, 160.0f)) {
            func_09A8B000_game_task(p);
        }
        break;
    }
}
