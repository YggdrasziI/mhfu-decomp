/* func_08866050 (ULES01213)
 *
 * C++: virtual calls through the object at D_09A4F060->unk0. The distance is VFPU
 * code in an `asm { }` block; its base registers follow the order of the
 * pointer locals (result pointer first). The table pointer is read into its
 * own local before indexing (keeps the `addu` operand order). Bit 2 of the
 * entry is extracted as `(u32)(e << 29) >> 31` (sll/srl pair).
 */
#include "unk_stage.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char *func_088CC4A8(Unk09A4F060_0 *);
extern Unk09A4F060_0_28_28 *func_088CC478(Unk09A4F060_0 *);

static inline f32 dist_vfpu(Vec4 *pa, char *pb) {
    f32 r;
    f32 *pr = &r;
    Vec4 *a = pa;
    char *b = pb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void pick(UnkObj_A *arg0, char *base, Unk09A4F060_0_28_28 *z) {
    Vec4 v;
    f32 d;

    v.x = z->unk0;
    v.y = z->unk4;
    v.z = z->unk8;
    v.w = 0;
    d = dist_vfpu(&v, (char *)arg0 + 0x200);
    if (d <= z->unk10) {
        if (d <= z->unkC) {
            *(char **)&arg0->unk1DC = base + z->unk14 * 32;
        } else {
            *(char **)&arg0->unk1DC = base + z->unk16 * 32;
        }
    }
}

void func_08866050(UnkObj_A *arg0) {
    u8 a;
    char *base;
    Unk09A4F060_0 *o;
    u8 b;
    Unk09A4F060_0_28 *t;
    Unk09A4F060_0_28_28 *z;
    u8 e;
    u8 *p;

    *(char **)&arg0->unk1DC = 0;
    o = D_09A4F060->unk0;
    if (o == 0) {
        return;
    }
    base = func_088CC4A8(o);
    if (base == 0) {
        return;
    }
    t = o->vfunc_28();
    if (t == 0) {
        return;
    }
    p = (u8 *)t->unkC;
    e = p[arg0->unk290 * 4];
    a = e & 3;
    b = (u32)(e << 29) >> 31;
    if (a != 0) {
        z = func_088CC478(o);
        if (z != 0) {
            pick(arg0, base, &z[a]);
            return;
        }
    }
    if (b != 0) {
        z = o->vfunc_34();
        if (z != 0) {
            pick(arg0, base, &z[b]);
        }
    }
}

}
