/* unit_09D33BA8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D33BA8_em75.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* State machine on the byte at +0x1D5 (states 0 to 4), same shape as
 * func_09D28C60_em01 (src/overlays/em01/unit_09D28C60.c). */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);
extern void func_09D3D158_em75(Unk09AC46B0 *, s32);

void func_09D33BA8_em75(Unk09AC46B0 *p) {
    Unk089BB69C_790 *q = (Unk089BB69C_790 *)p->unk790;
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
        *(s32 *)&p->unk240.y = 0xC1200000;
        d = p->unk200.y - (1000.0f + p->unk2CC);
        if (d > 0.0f) {
            do {
                v = p->unk240.y - 0.75f;
                d += v;
                p->unk240.y = v;
            } while (!(d <= 0.0f) && (v < -200.0f) ^ 1);
        }
        q->unk18 = 0;
        q->unk40 = 0;
        q->unk48 = 0;
        break;
    case 1:
        q->unk44 = p->unk1F4;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk240.y < -10.0f) {
            p->unk240.y += 0.75f;
        }
        if (2800.0f + p->unk2CC > p->unk200.y) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
            }
        }
        break;
    case 2:
        func_09D3D158_em75(p, 0);
        if (p->unk2CC >= p->unk200.y) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p->unk200.y = p->unk2CC;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            ((char *)p)[0x280] = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if ((p->unk1E8 == 0x4B || p->unk1E8 == 0x51) && p->unk4B9 == 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x20, 0, 0);
            } else {
                func_09D26158_em75((Unk09AC46B0 *)(char *)p, 0, 0);
            }
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D26158_em75((Unk09AC46B0 *)(char *)p, 0, 0);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
