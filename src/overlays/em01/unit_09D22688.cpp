/* unit_09D22688: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22688_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;


extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09B62F08(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D22688_em01(Unk089BBE7C *p);
}

void func_09D22688_em01(Unk089BBE7C *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        func_09AD9A10(p, 0x40, 1);
        if (p->unk76C <= 500.0f) {
            p->unk414 = 1;
        }
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x5B, 0, 0);
            func_09B62F08(D_09C18FD0_game_task, p, 0x24);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x63, 0, 2);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
