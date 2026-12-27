/* unit_09AC0B20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0B20_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_classes.h"

/* Villager that turns by a fixed angle, talks, then turns back. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, Unk089BB034 *);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);

static inline Unk089BB034_4E0 *point(Unk089BB034 *o) {
    return &o->unk4E0[o->unk4D6];
}

void func_09AC0B20_lobby_task(Unk089BB034 *p) {
    Unk09B22D70 *talk = D_09B22D70_lobby_task;

    switch (p->unk1D5) {
    case 0:
        p->unk482 = 1;
        p->unk504 = 0x3C;
        p->unk320 = 0xD556;
        p->unk502 = (s16)p->unk320 / p->unk504;
        func_09ABD108_lobby_task(p, 0x409, 8, 0, 0);
        p->unk1D5++;
        break;
    case 1:
        p->unk482 = 1;
        p->unk1F4 += p->unk502;
        p->unk504--;
        if (p->unk504 > 0) {
            return;
        }
        func_09ABD108_lobby_task(p, 0x40A, 8, 0, 0);
        p->unk1D5++;
        break;
    case 2:
        p->unk482 = 1;
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)talk, p) == 1) {
            p->unk414 = 0x10;
            p->unk1D5++;
        }
        break;
    case 3:
        p->unk482 = 1;
        p->unk414--;
        if (p->unk414 <= 0) {
            p->unk414 = 8;
            func_09ABD108_lobby_task(p, 0x40B, 0x10, 0, 0);
            p->unk1D5++;
        }
        break;
    case 4:
        p->unk482 = 1;
        p->unk414--;
        if (p->unk414 <= 0) {
            p->unk504 = 0x3C;
            p->unk1D5++;
        }
        break;
    case 5:
        p->unk482 = 1;
        p->unk1F4 -= p->unk502;
        p->unk504--;
        if (p->unk504 <= 0) {
            p->unk1D5++;
        }
        break;
    case 6:
        p->unk482 = 1;
        if (p->unk4E0 != 0) {
            func_09ABD3B8_lobby_task(p, 0, point(p)->unkC);
        } else {
            func_09ABD3B8_lobby_task(p, 0, 0x6B);
        }
        break;
    }
}
