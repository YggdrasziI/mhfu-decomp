/* unit_09D21E48: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21E48_em01.
 */
#include "unk_vec.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AD1F78(Unk09AC46B0 *o, s32 bone, f32 *out);
extern void func_08865F24(Unk09AC46B0 *, Vec *, s16);
extern void func_09D1A350_em01(Unk09AC46B0 *p, s16 a1, s32 a2);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist_from(Vec *a, Vec *b) {
    f32 r;

    dist_to(b, a, &r);
    return r;
}

void func_09D21E48_em01(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 |= 2;
        p->unk611 = 1;
        break;
    case 1: {
        Vec v;
        s32 found = (u8)func_09AD1F78(p, 0x23, (f32 *)p->pad620);

        func_08865F24(p, &v, 0x23);
        if (150.0f >= vec_dist_from(&v, (Vec *)(f32 *)p->pad620)) {
            p->unk1D5++;
            func_09AC5228(p, 0x23, 0, 0);
        } else if (found == 0) {
            p->unk410 &= ~2;
            p->unk611 = 0;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    case 2:
        if (!is_set(p, 1)) {
            p->unk1D5++;
            func_09AC5228(p, 0x30, 0, 0);
        }
        break;
    case 3:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            p->unk410 &= ~2;
            p->unk611 = 0;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
