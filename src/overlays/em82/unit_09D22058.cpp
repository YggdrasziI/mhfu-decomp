/* unit_09D22058: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22058_em82.
 * Same code as func_09D22018_em20 (src/overlays/em20/unit_09D22018.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D22058_em82(Unk089BB5A0 *p);
}

void func_09D22058_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *s = &p->unk790;
    Vec v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        s->unk48 = 0;
        s->unk10 = 0;
        s->unk18 = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        break;
    case 1:
        s->unk14 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, &v);
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk10);
        p->unk414 -= 1;
        if (p->unk414 > 0 && !(p->unk204 > p->unk5D4 + 1000.0f)) {
            break;
        }
        p->unk1D5 += 1;
        func_08865E40((UnkObj_A *)p);
        func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
