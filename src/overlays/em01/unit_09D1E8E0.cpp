/* unit_09D1E8E0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E8E0_em01.
 */
#include "unk_ui.h"

/* func_09D1E8E0_em01 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4); C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

#include "unk_objects.h"
#include "unk_records.h"

extern "C" {

extern char D_09CDEF40[];
extern UnkRec1D0_A D_09BB89B0[];
extern char D_09D355A0_em01[];
extern Unk089CBBEC *D_089CBBEC;

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *p);
Vec *func_09AD1D08(UnkObj_A *p, s32 id);
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
void func_09AD8880(UnkObj_A *p, s32 id, char *tbl);
void func_09AC8CF8(UnkObj_A *p, char *q);
void func_09ACFC00(UnkObj_A *p, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(UnkObj_A *p);
void func_08844390(Unk089CBBEC *a, UnkObj_A *p);
void func_09AB9070(UnkObj_A *p, Vec *v);

}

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

extern "C" void func_09D1E8E0_em01(UnkObj_A *p) {
    char *s;
    char *e;

    s = p->unk790;
    e = D_09CDEF40 + p->unk29A * 32;
    Vec *v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 80.0f;
        p->unk5D4 = *(f32 *)(e + 0x18);
        v = func_09AD1D08((UnkObj_A *)p, *(s32 *)D_09BB89B0[p->unk1E8].unk158);
        if (v == 0) {
            p->unk5D0 = *(f32 *)(e + 0x10) / 2.0f;
            p->unk5D8 = *(f32 *)(e + 0x14) / 2.0f;
        } else {
            p->unk5D0 = v->x;
            p->unk5D8 = v->z;
        }
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F4 = p->unk76A;
        *(u8 *)(s + 0x18) = 1;
        p->unk414 = 900;
        break;
    case 1:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xE5, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) <= 1000.0f ||
            --p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->unk414 = 900;
            func_09ACFC00((UnkObj_A *)p, (Vec *)&p->unk5D0);
        }
        break;
    case 2:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xE1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if ((u8)func_09C40040(p->unk29A, (Vec *)&p->unk200) == 0 ||
            --p->unk414 <= 0) {
            p->unk1D5 += 1;
        }
        break;
    case 3:
        p->unk1D5 += 1;
        p->unk414 = 600;
        func_09ACFE38((UnkObj_A *)p);
        if (p->unk2E0 == p->unk540 || p->unk540 == 0xFFFF) {
            func_08844390(D_089CBBEC, (UnkObj_A *)p);
            ((Obj *)p)->v88(2, 9, 1);
        } else {
            if (p->unk6DB != 0) {
                *(u16 *)((char *)p + 0x504) = p->unk2E0 = p->unk540;
                p->unk506 = 3;
                func_09AB9070((UnkObj_A *)p, (Vec *)&p->unk5D0);
            }
            ((Obj *)p)->v88(2, 0xD, 1);
            func_08844390(D_089CBBEC, (UnkObj_A *)p);
        }
        break;
    case 4:
        if (p->unk6DB != 0) {
            p->unk1D5 = 3;
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
