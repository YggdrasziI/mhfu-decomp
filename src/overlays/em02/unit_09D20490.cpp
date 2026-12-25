/* func_09D20490_em02 (em02.ovl, ULES01213) */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
void func_09D20490_em02(Unk089BE6B0 *p);
}

void func_09D20490_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q = &p->unk790;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        p->unk1F0 = 0;
        p->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)&p->unk244 = 0xC1200000;
        q->unk18 = 0;
        q->unk40 = 0;
        q->unk48 = 0;
        break;
    case 1:
        q->unk44 = p->unk1F4;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk2CC + 700.0f > p->unk204) {
            p->unk1D5 += 1;
            *(s32 *)&p->unk244 = 0xC1A00000;
        }
        break;
    case 2:
        q->unk44 = p->unk1F4;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            ((char *)p)[0x280] = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
