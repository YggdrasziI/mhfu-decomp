/* unit_09D21F88: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F88_em02.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09B63270(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09D1FA78_em02(Unk089BE6B0 *p);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D21F88_em02(Unk089BE6B0 *p);
}

void func_09D21F88_em02(Unk089BE6B0 *p) {
    u8 s;

    p->unk4C0 = 5;
    s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 5, 0, 0);
        break;
    case 1:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 7, 0, 0);
            func_09B63270(D_09C18FD0_game_task, p, 2);
        }
        break;
    case 2:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (p->unk1D5)++;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 3:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
