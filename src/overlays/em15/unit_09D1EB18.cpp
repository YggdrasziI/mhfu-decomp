/* unit_09D1EB18: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EB18_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EB18_em15 (em15.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1E730_em15(Unk09AC46B0 *);
extern u8 func_09D1E900_em15(Unk089BBC84 *);
extern u8 func_09D1EA30_em15(Unk089BBC84 *);
extern void func_09AC8DE0(UnkObj_A *, char *);
u8 func_09D1EB18_em15(Unk089BBC84 *p);
}

u8 func_09D1EB18_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *s = &p->unk790;
    u8 r = 0;
    s16 *h;

    if (p->unk790.unk4 != 0) {
        r = func_09D1E730_em15(p);
    }
    if (s->unk5 != 0) {
        r |= func_09D1E900_em15(p);
    }
    if (s->unk6 != 0) {
        r |= func_09D1EA30_em15(p);
    }
    h = &s->unk8;
    *h = *h + (s32)*(f32 *)((char *)p + 0x94);
    if (p->unk280 == 2) {
        s->unk20 = 0;
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&s->unk20);
    }
    return r;
}
