/* unit_09D1A530: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A530_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A530_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1A310_em58(Unk09AC46B0 *);
extern u8 func_09D1A318_em58(Unk089BEF04 *);
extern u8 func_09D1A448_em58(Unk089BEF04 *);
extern void func_09AC8DE0(UnkObj_A *, char *);
u8 func_09D1A530_em58(Unk089BEF04 *p);
}

u8 func_09D1A530_em58(Unk089BEF04 *p) {
    Unk089BEF04_790 *s = &p->unk790;
    u8 r = 0;
    s16 *h;

    if (p->unk790.unk40 != 0) {
        r = func_09D1A310_em58(p);
    }
    if (s->unk41 != 0) {
        r |= func_09D1A318_em58(p);
    }
    if (s->unk42 != 0) {
        r |= func_09D1A448_em58(p);
    }
    h = &s->unk3C;
    *h = *h + (s32)*(f32 *)((char *)p + 0x94);
    if (p->unk280 == 2) {
        s->unk10 = 0;
        s->unk14 = p->unk1F4;
        s->unk18 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&s->unk10);
    }
    return r;
}
