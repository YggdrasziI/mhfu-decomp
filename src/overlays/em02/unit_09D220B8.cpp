/* func_09D220B8_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(UnkObj_A_80 *e, s32 a1, f32 t);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
extern void func_09D1F928_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
extern void func_09D1FAA0_em02(Unk089BE6B0 *p, s32 a1);
void func_09D220B8_em02(Unk089BE6B0 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D220B8_em02(Unk089BE6B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x21, 0, 0);
        func_09D1F108_em02(p, 3);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 70.0f)) {
            p->unk1D5++;
            p->unk280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 2:
        if (func_08864348(&p->unk80, 0, 94.0f)) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0x38E4, 0);
        }
        func_09D1F3D0_em02(p);
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1FAA0_em02(p, 0);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
