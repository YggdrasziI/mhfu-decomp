/* func_09AE3580_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): decrements the counter at +0x7AC,
 * then dispatches on the code returned by func_09AC7908_game_task (jump
 * table jtbl_09C0D380_game_task, 19 words) to virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x1C];
    u16 h1C; /* 0x7AC */
} Sub790;

extern "C" {
extern u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD3B10_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09AE39A0_game_task(Unk09AC46B0 *p);
}

extern "C" void func_09AE3580_game_task(Unk09AC46B0 *p) {
    s32 out;
    Sub790 *s;

    s = (Sub790 *)p->unk790;
    if (s->h1C != 0) {
        s->h1C--;
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (p->unk280 == 2) {
            p->vfunc_88(5, 0, 2);
        } else {
            p->vfunc_88(5, 1, 2);
        }
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        p->vfunc_88(4, 2, 2);
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->vfunc_88(4, 3, 2);
        break;
    case 7:
        p->vfunc_88(4, 2, 2);
        break;
    case 8:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->vfunc_88(0, 10, 2);
        break;
    case 10:
        p->unk4B6 = 0;
        func_09ACC558_game_task(p);
        if (p->unk280 == 2) {
            p->vfunc_88(4, 2, 2);
        } else {
            p->vfunc_88(4, 1, 2);
        }
        break;
    case 12:
        if (p->unk280 == 2) {
            p->vfunc_88(4, 2, 2);
        } else if (func_08865CB8(p, 4, 0) != 0) {
            p->vfunc_88(4, 1, 2);
        } else {
            p->vfunc_88(4, 0, 2);
        }
        break;
    case 13:
        if (p->unk280 == 2) {
            p->vfunc_88(4, 2, 2);
        } else {
            p->vfunc_88(4, 1, 2);
        }
        func_09AD3B10_game_task(p, 0);
        break;
    case 17:
        if (p->unk1E8 == 5) {
            if (p->unk298 == 4 && p->unk299 == 5) {
                break;
            }
            if (p->unk298 == 4 && p->unk299 == 1) {
                break;
            }
            if (p->unk298 == 4 && p->unk299 == 2) {
                break;
            }
            func_09AD8550_game_task(p);
            p->vfunc_88(4, 5, 2);
        } else {
            func_09ACC930_game_task(p);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(p);
    func_09AD8248_game_task(p);
    func_09AE39A0_game_task(p);
    if (p->unk4B7 != 0) {
        func_09AE39A0_game_task(p);
        p->unk4B7 = 0;
    }
}
