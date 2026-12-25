#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D4C2F0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4C2F0_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
struct C { void m(); };
typedef void (C::*PMF)();

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern s32 D_09D613E8_em75[];
extern char D_09D61438_em75[];
extern Vec D_09D61440_em75;
extern char D_09D61450_em75[];
extern char D_09D61478_em75[];
extern char D_09D61530_em75[];
extern char D_09D61550_em75[];
extern F2 D_09D61568_em75;
extern f32 D_09D61570_em75;
extern F2 D_09D61578_em75;
extern f32 D_09D61580_em75;
extern F2 D_09D61588_em75;
extern f32 D_09D61590_em75;
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CAED10(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);
extern s32 __ptmf_test(f32 *);
extern void func_09B67638(V24 *, s32);
extern void func_09B674C0(V24 *, UnkObj_A *, s32, char *);
extern void func_09B671B8(V24 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void set_pmf_none(char *o) {
    F3 pm;

    pm.a = D_09D61568_em75.a;
    pm.b = D_09D61568_em75.b;
    pm.c = D_09D61570_em75;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&pm;
    }
}

static inline void set_pmf_fail(char *o) {
    F3 pm;

    pm.a = D_09D61578_em75.a;
    pm.b = D_09D61578_em75.b;
    pm.c = D_09D61580_em75;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&pm;
    }
}

static inline void set_pmf_next(char *o) {
    F3 pm;

    pm.a = D_09D61588_em75.a;
    pm.b = D_09D61588_em75.b;
    pm.c = D_09D61590_em75;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_current(char *o) {
    return *(u16 *)(o + 0x18) == cur_id(D_089CC438);
}

void func_09D4C2F0_em75(V24 *arg0) {
    char *o = (char *)arg0;
    UnkObj_A *e;
    s32 a;
    s32 b;
    u8 idx;
    s8 k;
    Vec pos;
    Vec off;
    Vec rot;
    Vec scl;

    e = (UnkObj_A *)get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    if (e == 0) {
        set_pmf_none(o);
        return;
    }
    func_09B67638(arg0, 0x200);
    func_09B674C0(arg0, (UnkObj_A *)e, *(u8 *)(o + 0xD), D_09D61438_em75);
    *(s32 *)(o + 0x34) = D_09D613E8_em75[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0x18) = e->unk29A;
    if (*(u8 *)(o + 0x1C) != 0) {
        if (*(u8 *)(o + 0xD) == 3) {
            a = abs_vfpu(*(s16 *)((char *)e + 0x336) % 100);
            b = abs_vfpu((f32)(u32)*(u16 *)((char *)e + 0x32E));
        } else {
            a = abs_vfpu(e->unk334 % 100);
            b = abs_vfpu((f32)(u32)e->unk32C);
        }
        *(u8 *)(o + 0x1C) += (u8)(a - b - 1);
        if (*(s8 *)(o + 0x1C) < 0) {
            *(u8 *)(o + 0x1C) = 0;
        }
    }
    func_09B671B8(arg0);
    switch (*(u8 *)(o + 0xD)) {
    case 1:
        func_08865F24((UnkObj_A *)e, &pos, 0x21);
        vec_copy(&D_09D61440_em75, &off);
        vec_rot_y(&off, ANG(e->unk1F4));
        vec_add3(&off, &pos, &pos);
        vec_set(&rot, 0.0f, ANG(e->unk1F4), 0.0f, 0.0f);
        if (is_current(o) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            k = func_088DE060(D_09A4F0D0, e->unk1E8);
            idx = k;
            *(s32 *)(o + 0xE0) = func_09CAED10(0x1C, D_09D19760->unk194A0[idx], D_09D19760->unk19A20[idx],
                                               4, 0x55, &pos, &rot, &scl, D_09D61450_em75, D_09D61478_em75,
                                               D_09D61530_em75, D_09D61550_em75);
        }
        if (*(s32 *)(o + 0xE0) == -1) {
            set_pmf_fail(o);
            return;
        }
        break;
    case 2:
        break;
    }
    arg0->vfunc_24();
    set_pmf_next(o);
}

}
