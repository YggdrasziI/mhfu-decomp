/* unit_09D22548: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22548_em17.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1E2D0_em17(Unk089BBB88 *, s32);
extern u8 func_09D1E610_em17(Unk089BBB88 *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D22548_em17(Unk089BBB88 *p);
}

void func_09D22548_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;
    f32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228((UnkObj_A *)p, 0x12, 0xA, 0x60);
        func_09D1E2D0_em17(p, 2);
        p->unk280 = 2;
        p->unk5F0 = 0;
        p->unk5F1 = 0;
        p->unk523 = 1;
        break;
    case 1:
        func_09D1E610_em17(p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (func_09D1E610_em17(p) != 0 && p->unk204 <= p->unk2CC + 800.0f) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
            func_08865E40((UnkObj_A *)p);
            if (p->unk204 < p->unk2CC) {
                p->unk204 = p->unk2CC;
            }
            v = (p->unk2CC - p->unk204) / 30.0f;
            p->unk244 = v;
            if (v >= 0.0f) {
                p->unk244 = -10.0f;
            }
        }
        break;
    case 3:
        q->unk40 = 0;
        q->unk44 = p->unk1F4;
        q->unk48 = 0;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            q->unk6 = 0x96;
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
