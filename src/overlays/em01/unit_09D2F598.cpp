/* unit_09D2F598: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F598_em01.
 * Goes through the parts of the model a1 and sets the byte +3 of their
 * entries, through a helper chosen by the kind at +0x1E8.
 * Relative of func_09D2C178_em20.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_09D2F6B0_em01(Unk089BBE7C *p, s16 a1, s16 a2, u8 *e);
extern void func_09D2F848_em01(Unk089BBE7C *p, s16 a1, s16 a2, u8 *e);
void func_09D2F598_em01(Unk089BBE7C *p, s16 a1);
}

void func_09D2F598_em01(Unk089BBE7C *p, s16 a1) {
    s32 n;
    u8 *t;
    s32 i;
    u8 *e;

    n = func_08862748(p->unk50.unk0, a1);
    t = func_08862768(p->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, t++) {
        e = (u8 *)&p->unk50.unk8[*t];
        e[3] = p->unk230;
        switch (p->unk1E8) {
        case 0x01:
        case 0x25:
        case 0x2A:
            func_09D2F6B0_em01(p, a1, i, e);
            break;
        case 0x0B:
        case 0x29:
        case 0x31:
            func_09D2F848_em01(p, a1, i, e);
            break;
        }
    }
}
