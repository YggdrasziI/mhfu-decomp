/* unit_09D1ABC0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ABC0_em17.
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
extern void func_09D1ACB0_em17(Unk089BBB88 *p, s16 a1, s16 a2, u8 *e);
extern void func_09D1ADD0_em17(Unk089BBB88 *p, s16 a1, s16 a2, u8 *e);
void func_09D1ABC0_em17(Unk089BBB88 *a0, s16 a1);
}

void func_09D1ABC0_em17(Unk089BBB88 *a0, s16 a1) {
    s32 n;
    u8 *p;
    s32 i;
    u8 *e;

    n = (u8)func_08862748(a0->unk50.unk0, a1);
    p = func_08862768(a0->unk50.unk0, a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = (u8 *)&a0->unk50.unk8[*p];
        e[3] = a0->unk230;
        switch (a0->unk1E8) {
        case 0x11:
        case 0x2F:
            func_09D1ACB0_em17(a0, a1, i, e);
            break;
        case 0x16:
            func_09D1ADD0_em17(a0, a1, i, e);
            break;
        }
    }
}
