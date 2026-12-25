/* unit_09D21BF0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21BF0_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1D540_em59(Unk089BF0D8 *, s32);
extern s32 func_09D1D7D8_em59(Unk089BF0D8 *);
extern void func_09D1DFE8_em59(Unk09AC46B0 *, u8);
void func_09D21BF0_em59(Unk089BF0D8 *p);
}

void func_09D21BF0_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *q = &p->unk790;
    s32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x10, 0, 0);
        func_09D1D540_em59(p, 2);
        q->unk10 = 0;
        break;
    case 1:
        v = p->unk1F0;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F0 = v - q->unk40;
            } else {
                p->unk1F0 = v + q->unk40;
            }
            p->unk1F0 = *(u16 *)&p->unk1F0;
        }
        v = p->unk1F8;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F8 = v - q->unk48;
            } else {
                p->unk1F8 = v + q->unk48;
            }
            p->unk1F8 = *(u16 *)&p->unk1F8;
        }
        if ((u8)func_09D1D7D8_em59(p)) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1DFE8_em59((Unk09AC46B0 *)(char *)p, 0);
        }
        break;
    case 2:
        func_09D1D7D8_em59(p);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
