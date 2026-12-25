/* unit_09D229A0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D229A0_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D229A0_em17: four-state machine on the u8 at +0x1D5 (jump and
 * landing); the height at +0x204 is kept above the floor at +0x2CC. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D229A0_em17(Unk089BBB88 *p);
}

void func_09D229A0_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x77, 0, 0);
        func_08865E40((UnkObj_A *)p);
    case 1:
        if (func_08864348(70.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            p->unk244 = 73.0f;
            p->unk254 = -3.38f;
            q->unk18 = 0;
            p->unk280 = 2;
            q->unk40 = 0;
            q->unk44 = p->unk1F4;
            q->unk48 = 0;
        }
        break;
    case 2:
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk40);
        if (!(p->unk244 > 0.0f)) {
            if (p->unk244 < -100.0f) {
                p->unk244 = -100.0f;
            }
            if (p->unk204 <= p->unk2CC + 100.0f * p->unk224) {
                func_09AC5228((UnkObj_A *)p, 0x7A, 0, 0);
                p->unk280 = 0;
                p->unk204 = p->unk2CC;
                p->unk1D5 += 1;
                func_08865E40((UnkObj_A *)p);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
