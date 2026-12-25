/* unit_09D21570: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21570_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1E2D0_em17(Unk089BBB88 *, s32);
extern s32 func_09D1E610_em17(Unk089BBB88 *);
extern void func_09D1E7F8_em17(Unk09AC46B0 *);
void func_09D21570_em17(Unk089BBB88 *p);
}

void func_09D21570_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_09D1E2D0_em17(p, 2);
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 96.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09D1E610_em17(p);
        }
        break;
    case 2:
        if (func_09D1E610_em17(p) != 0) {
            p->unk1D5 += 1;
            func_09D1E7F8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
