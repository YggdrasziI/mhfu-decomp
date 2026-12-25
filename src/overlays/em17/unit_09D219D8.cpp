/* unit_09D219D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219D8_em17.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1E2D0_em17(Unk089BBB88 *, s32);
extern s32 func_09D1E610_em17(Unk089BBB88 *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D219D8_em17(Unk089BBB88 *p);
}

void func_09D219D8_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;
    f32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_08865E40((UnkObj_A *)p);
    case 1:
        if (func_08864348(&p->unk80, 0, 96.0f)) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1E2D0_em17(p, 2);
            q->unk18 = 0;
        }
        break;
    case 2:
        if (func_08864408(&p->unk80, 0, 50.0f) != 0 && func_08864408(&p->unk80, 0, 114.0f) == 0) {
            func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 1);
        }
        if (func_08864408(&p->unk80, 0, 30.0f)) {
            p->unk280 = 2;
            func_09D1E610_em17(p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 3:
        if ((u8)func_09D1E610_em17(p) != 0 && p->unk204 <= p->unk2CC + 800.0f) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
            func_08865E40((UnkObj_A *)p);
            v = (p->unk2CC - p->unk204) / 30.0f;
            p->unk244 = v;
            if (v >= 0.0f) {
                *(s32 *)&p->unk244 = 0xC1200000;
            }
        }
        break;
    case 4:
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
    case 5:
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
