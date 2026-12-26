/* unit_09D1FB38: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB38_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1A3D0_em01(Unk089BBE7C *, u8);
void func_09D1FB38_em01(Unk089BBE7C *p);
}

void func_09D1FB38_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0xF, 0, 0);
        s->unk18 = 0;
        s->unk40 = 0;
        s->unk44 = p->unk1F4;
        s->unk48 = 0;
        func_08865E40(p);
        p->unk240.y = 20.0f;
        break;
    case 1:
        func_09AC8CF8(p, (char *)&s->unk40);
        if (--p->unk414 <= 0 ||
            p->unk200.y > 1000.0f + p->unk5D0.y) {
            p->unk1D5 += 1;
            func_08865E40(p);
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
