/* unit_09D24928: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24928_em15.
 * Same code as func_09D23A88_em15 (src/overlays/em15/unit_09D23A88.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 v[4];
} Vec4;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08(Unk09AC46B0 *, Vec4 *, s32);
extern void func_09D1EC28_em15(Unk089BBC84 *);
void func_09D24928_em15(Unk089BBC84 *p);
}

/* func_09D24928_em15 (em15.ovl, ULES01213) */
void func_09D24928_em15(Unk089BBC84 *p) {
    Vec4 pos;

    p->unk529 = 5;
    p->unk200.y = p->unk2A0;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6E, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            pos = *(Vec4 *)&p->unk200;
            pos.v[1] = p->unk2CC;
            func_09AD7A08(p, &pos, 0);
            p->unk1D5 += 1;
            func_09AC5228(p, 0x6F, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
