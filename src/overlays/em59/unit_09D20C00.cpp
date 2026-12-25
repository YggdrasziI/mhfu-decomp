/* unit_09D20C00: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C00_em59.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x10];
    u8 b10;
    char pad11[0x30 - 0x11];
    s32 w30;
    s32 w34;
    s32 w38;
    char pad3C[0x44 - 0x3C];
    s32 w44;
};

struct Ent {
    char pad00[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[0x20 - 0x1C];
};

/* Placeholder class; field names are their offsets. */
static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Ent D_09CDEF40[];
extern UnkRec1D0_A D_09BB89B0[];
extern char D_09D296F0_em59[];
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
f32 *func_09AD1D08(Unk09AC46B0 *o, char *e);
u16 func_09AC8AF0(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AD8880(Unk09AC46B0 *o, s32 flags, char *p);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
void func_09ACFC00(Unk09AC46B0 *o, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Unk09AC46B0 *o);
void func_09AB9070(Unk09AC46B0 *o, Vec *v);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *o);

void func_09D20C00_em59(Unk09AC46B0 *o) {
    Ent *e;
    Sub *s;
    f32 *v;

    s = (Sub *)o->unk790;
    e = &D_09CDEF40[o->unk29A];
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        s->w44 = 0x100;
        func_09AC5228(o, 0x12, 0, 0);
        func_08865E40(o);
        o->unk248 = 80.0f;
        o->unk5D4 = e->f18;
        v = func_09AD1D08(o, *(char **)D_09BB89B0[o->unk1E8].unk158);
        if (v == 0) {
            o->unk5D0 = e->f10 / 2.0f;
            o->unk5D8 = e->f14 / 2.0f;
        } else {
            o->unk5D0 = v[0];
            o->unk5D8 = v[2];
        }
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F4 = o->unk76A;
        s->b10 = 1;
        o->unk414 = 900;
        break;
    case 1:
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE5, D_09D296F0_em59);
        s->w30 = o->unk1F0;
        s->w34 = o->unk1F4;
        s->w38 = 0;
        func_09AC8CF8(o, &s->w30);
        if (dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 1000.0f || --o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 900;
            func_09ACFC00(o, (Vec *)&o->unk5D0);
        }
        break;
    case 2:
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE1, D_09D296F0_em59);
        s->w30 = o->unk1F0;
        s->w34 = o->unk1F4;
        s->w38 = 0;
        func_09AC8CF8(o, &s->w30);
        if ((u8)func_09C40040(o->unk29A, (Vec *)&o->unk200) == 0 || --o->unk414 <= 0) {
            o->unk1D5++;
        }
        break;
    case 3:
        o->unk1D5++;
        o->unk414 = 600;
        func_09ACFE38(o);
        if (o->unk2E0 == o->unk540 || o->unk540 == 0xFFFF) {
            func_08844390(D_089CBBEC, o);
            o->vfunc_88(2, 9, 1);
        } else {
            if (o->unk6DB != 0) {
                o->unk504 = o->unk2E0 = o->unk540;
                o->unk506 = 3;
                func_09AB9070(o, (Vec *)&o->unk5D0);
            }
            o->vfunc_88(2, 0xD, 1);
            func_08844390(D_089CBBEC, o);
        }
        break;
    case 4:
        if (o->unk6DB != 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5 = 3;
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
