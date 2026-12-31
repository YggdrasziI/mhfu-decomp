/* unit_09D1F410: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F410_em59.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B66058(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *p);
void func_09D1F410_em59(Unk089BF0D8 *p, s32 arg1);
}

void func_09D1F410_em59(Unk089BF0D8 *p, s32 arg1) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk1D6 = 0;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 3, 0, 0);
        break;
    case 1:
        switch ((u8)arg1) {
        case 0:
            if (p->unk1D6 == 0 && func_08864348(34.0f, &p->unk80, 0)) {
                func_09B66058(D_09C18FD0_game_task, p, 6);
                p->unk1D6 += 1;
            }
            break;
        case 1:
            break;
        }
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->unk1D5 += 1;
            func_09AC5228(p, 4, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
