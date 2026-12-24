/* unit_09C9AAB0: 0x09C9AAB0-0x09C9B4C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9AAB0_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C9AAB0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member, virtual call). If bit 1 of the flags at +0x48 is
 * set, clears bit 4 and stores &C::v7 at +0x4C. Otherwise clears 0x29-0x2B,
 * reads a position with func_08865F24, and for kind 0 calls func_08883B54;
 * then sets up D_09CF3480_game_sub[kind] 0x50-byte entries from +0x60
 * (kind 0: five sub-kinds with random offsets, scales and headings; kind 1:
 * one random entry), each with an object from func_09C336F0_game_sub
 * linked by func_09C56DF8_game_sub; then calls virtual v6 and stores
 * &C::v6 at +0x4C.
 * Owns the two PMF constants D_09CF3650_game_sub (&C::v7, {0, 0x24, 0})
 * and D_09CF3660_game_sub (&C::v6, {0, 0x20, 0}), one inline helper each,
 * in use order.
 * Speed setting. Matching notes: the unsigned divisor 10 is a u32 local set
 * at the top (the original keeps it in a saved register from the entry);
 * w20 is read into a block local before the func_08883B54 call (load
 * before the stack argument stores).
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Ent {
    s16 h0;
    u16 h2;
    s16 h4;
    s16 h6;
    f32 f08;
    char pad0C[4];
    Vec scale;
    Vec pos;
    Vec v30;
    u8 b40;
    u8 b41;
    u16 h42;
    f32 f44;
    char *obj;
    char pad4C[4];
} Ent;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    char pad4[8];
    char *p0C;
    char pad10[0x10];
    u32 w20;
    u8 kind;
    char pad25[4];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0x1C];
    u32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[1];
};

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 D_09CF3480_game_sub[];
extern u8 D_09CF3488_game_sub[];
extern u16 D_09CF3490_game_sub[];

extern void *memset(void *, s32, u32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_add(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline bool has_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline void set_pm7(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm6(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C9AAB0_game_sub(Obj *o) {
    Vec pos;
    Vec v;
    Ent *e;
    u8 i;
    s32 j;
    u16 saved;
    u16 r;
    u32 m;

    e = o->ent;
    m = 10;
    if (!has_flag2(o) == 0) {
        o->flags &= ~0x10;
        set_pm7(o);
        return;
    }
    o->b29 = 0;
    o->b2A = 0;
    o->b2B = 0;
    func_08865F24((UnkObj_A *)o->p0C, &pos, 2);
    func_088900C4(D_08A631A0, 1);
    switch (o->kind) {
    case 0:
        {
            u32 w = o->w20;
        func_08883B54(D_08A62D8C, 1, 0x8D, 0, 0x60, (u8)((w & 0xFF000000) >> 24), &pos, 1, 0, 0, 0);
        }
        break;
    }
    for (i = 0; i < D_09CF3480_game_sub[o->kind]; i++) {
        switch (o->kind) {
        case 0:
            memset(e, 0, 0x50);
            e->b41 = 0xFF;
            j = i;
            e->b40 = D_09CF3488_game_sub[j];
            e->h42 = D_09CF3490_game_sub[j];
            switch (j) {
            case 0:
            case 4:
                e->f44 = *(f32 *)(o->p0C + 0x2CC);
                e->pos.x = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->pos.y = -40.0f + (f32)(func_088900C4(D_08A631A0, 1) % 80);
                e->pos.z = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->h0 = func_088900C4(D_08A631A0, 1) % 3641;
                e->h2 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                if (j == 0) {
                    saved = e->h2;
                }
                if (j == 4) {
                    e->h2 = saved + 0x6000 + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
                }
                e->h4 = func_088900C4(D_08A631A0, 1) % 7282;
                e->scale.x = e->scale.y = e->scale.z = 1.0f + 0.01f * (f32)(func_088900C4(D_08A631A0, 1) % 20);
                e->f08 = -7.0f;
                r = func_088900C4(D_08A631A0, 1);
                o->b29 = r & 1;
                o->b2A = (r >> 1) & 1;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 10.0f + (f32)(func_088900C4(D_08A631A0, 1) & 3);
                rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)e->h2 / 65536.0f / 360.0f));
                vec_copy(&v, &e->v30);
                e->h2 -= 0x4000;
                break;
            case 1:
                e->scale.z = 1.0f;
                break;
            case 2:
                e->h4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                vec_set(&e->scale, 1.0f, 1.0f, 1.0f, 0.0f);
                break;
            case 3:
                e->h4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                e->scale.x = 0.5f;
                e->scale.y = 1.0f;
                o->b29 = func_088900C4(D_08A631A0, 1) & 1;
                e->h2 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 10.0f + (f32)(func_088900C4(D_08A631A0, 1) & 3);
                rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)e->h2 / 65536.0f / 360.0f));
                vec_copy(&v, &e->v30);
                e->f08 = -7.0f - (f32)(func_088900C4(D_08A631A0, 1) & 3);
                e->pos.x = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->pos.y = -80.0f + (f32)(func_088900C4(D_08A631A0, 1) % 160);
                e->pos.z = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                break;
            }
            vec_add(&pos, &e->pos);
            break;
        case 1:
            memset(e, 0, 0x50);
            e->b41 = 0xFF;
            e->b40 = (func_088900C4(D_08A631A0, 1) & 1) + 0x92;
            e->h6 = -(func_088900C4(D_08A631A0, 1) % 5);
            e->pos.z = 20.0f + (f32)(func_088900C4(D_08A631A0, 1) % m);
            rot_yp(&e->pos, 6.2831855f * (360.0f * (f32)(func_088900C4(D_08A631A0, 1) & 0xFFFF) / 65536.0f / 360.0f));
            e->h4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
            e->f08 = 1.0f;
            o->b29 = func_088900C4(D_08A631A0, 1) & 1;
            e->h42 = 10;
            vec_set(&e->scale, 1.0f, 1.0f, 1.0f, 0.0f);
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (u8)((o->w20 & 0xFF000000) >> 24), 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        e++;
    }
    o->v6();
    set_pm6(o);
}

}
