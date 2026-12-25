/* unit_09D22180: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22180_em82.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1D140_em82(UnkObj_A *);
extern void func_09D22358_em82(Unk089BB5A0 *, u8);
extern u8 func_09D22558_em82(Unk089BB5A0 *);
extern void func_09D2CAC8_em82(Unk09AC46B0 *);
void func_09D22180_em82(Unk089BB5A0 *p);
}

void func_09D22180_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x34, 0, 0);
        func_09D22358_em82(p, 0xE);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 116.0f)) {
            p->unk1D5 += 1;
            q->unk18 = 0;
            q->unk10 = 0;
            q->unk14 = p->unk1F4;
            func_08865E40((UnkObj_A *)p);
            *(s32 *)&p->unk248 = 0xC1400000;
        } else if (func_08864408(&p->unk80, 0, 76.0f)) {
            ((char *)p)[0x280] = 2;
            func_09D22558_em82(p);
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk10);
        p->unk244 += -2.0f;
        if (p->unk204 <= p->unk2CC) {
            func_09AC5228((UnkObj_A *)p, 0x39, 6, 0);
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 0;
            p->unk204 = p->unk2CC;
            func_09D2CAC8_em82(p);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1D140_em82((UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
