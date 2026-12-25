/* unit_09D1EEA8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EEA8_em40.
 * Same code as func_09D1F578_em20 (src/overlays/em20/unit_09D1F578.c) with other offsets and constants.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1CDC8_em40(Unk09AC46B0 *, s32);

void func_09D1EEA8_em40(Unk09AC46B0 *p, s32 arg1) {
    char *q = p->unk790;
    f32 d;
    f32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        p->unk1F0 = 0;
        p->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)&p->unk244 = 0xC1200000;
        d = p->unk204 - (1000.0f + p->unk2CC);
        if (d > 0.0f) {
            do {
                v = p->unk244 - 0.75f;
                d += v;
                p->unk244 = v;
            } while (!(d <= 0.0f) && (v < -200.0f) ^ 1);
        }
        q[0x18] = 0;
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x38) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = p->unk1F4;
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x30);
        if (p->unk244 < -10.0f) {
            p->unk244 += 0.75f;
        }
        if (p->unk2CC + 630.0f > p->unk204) {
            if (func_08864348(&p->unk80, 0, 10.0f) || func_08864348(&p->unk80, 0, 86.0f) ||
                func_08864348(&p->unk80, 0, 160.0f)) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
                v = (p->unk2CC - p->unk204) / 30.0f;
                p->unk244 = v;
                if (v >= 0.0f) {
                    *(s32 *)&p->unk244 = 0xC1200000;
                }
                p->unk414 = 0x1E;
            }
        }
        break;
    case 2:
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = p->unk1F4;
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x30);
        if (--p->unk414 < 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            ((char *)p)[0x280] = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1CDC8_em40(p, arg1);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
