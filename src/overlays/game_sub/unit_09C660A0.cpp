/* unit_09C660A0: 0x09C660A0-0x09C66B04, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C660A0_game_sub.
 * Owns the jump table jtbl_09CF9C20_game_sub (6 words) in its .rodata and
 * two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE92B0_game_sub and D_09CE92C0_game_sub.
 *
 * Per-frame update of an effect object in six kinds (jump table
 * jtbl_09CF9C20_game_sub, 6 words in .rodata). Ends through the pointer to
 * member at +0x4C (C::v7) from two places: two pointer-to-member constants
 * {0, 0x24, 0} in .data (D_09CE92B0_game_sub + D_09CE92B8_game_sub and
 * D_09CE92C0_game_sub + D_09CE92C8_game_sub, 16 bytes each).
 * Speed setting. Matching notes: each finish is its own inline function
 * (stack slots of the inlined temporaries: the second PMF temporary sits
 * below the sine/rotation temporaries). Each inline gets its own constant in
 * its own .data section, in definition order: finish_first is defined first
 * so that its constant links at 0x09CE92B0. Structure and member names are
 * hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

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

typedef struct Link {
    char pad0[0x10];
    Vec pos;
} Link;

typedef struct Sub {
    Mtx m;
    Vec v;
    Link *links[3];
} Sub;

typedef struct Obj {
    char pad0[0xC];
    UnkObj_A *owner;
    Vec pos;
    u32 w20;
    u8 kind;
    char pad25[0x29 - 0x25];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0x38 - 0x2C];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[0x44 - 0x40];
    Link *link;
    u32 flags;
    PMF pmf;
    char pad58[0x60 - 0x58];
    u16 h60;
    char pad62[0x70 - 0x62];
    Sub sub;
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline u8 is_clear(Obj *o) {
    return !is_flag2(o);
}

static inline void finish_first(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish_inl(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}


extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern Vec D_09CE91F0_game_sub[];
extern Vec D_09CE9250_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_08864408(char *, s32, f32);
extern u8 func_09B4E5E8(UnkObj_A *);

void func_09C660A0_game_sub(Obj *o) {
    Sub *sub;
    UnkObj_A *own;
    u8 i;
    Vec v;

    own = o->owner;
    o->flags |= 0x10;
    sub = &o->sub;
    if (is_clear(o) == 0 || own->unk1D7 == 3) {
        finish_first(o);
        return;
    }
    switch (o->kind) {
    case 0:
        switch (o->b29) {
        case 0:
            if ((s32)((own->unk638 & 0x20) != 0) != 0) {
                if (--o->h38 <= 0) {
                    func_09ACB3E0((UnkObj_A *)own, 0x19, D_089AA1C8[own->unk1E8], 0x60,
                                  (u8)((o->w20 & 0xFF000000) >> 24), (Vec *)&own->unk200, 1);
                    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        o->b29 = 1;
                        o->h3A = func_088900C4(D_08A631A0, 1);
                        o->b2A = func_088900C4(D_08A631A0, 1);
                        o->b2B = func_088900C4(D_08A631A0, 1);
                        o->h38 = 0;
                    } else {
                        o->b29 = 2;
                        o->h38 = 0;
                    }
                }
            }
            break;
        case 1:
            if (++o->h38 >= 10) {
                o->b29 = 0;
                o->h38 = (func_088900C4(D_08A631A0, 1) & 0xF) + 4;
                break;
            }
            func_08865F24((UnkObj_A *)own, &o->pos, 2);
            vec_copy(&o->pos, &o->link->pos);
            break;
        case 2:
            if (++o->h38 >= 12) {
                o->b29 = 0;
                o->h38 = (func_088900C4(D_08A631A0, 1) & 0xF) + 4;
                break;
            }
            func_08865F24((UnkObj_A *)own, &o->pos, 0x17);
            vec_copy(&o->pos, &o->link->pos);
            break;
        }
        break;
    case 1: {
        s16 t = ++o->h38;
        f32 s = sin_vfpu(6.2831855f * (360.0f * (f32)(t << 10) / 65536.0f / 360.0f));
        o->f3C = 1.0f + 0.1f * s;
        o->f3C *= own->unk220;
        func_08865F24((UnkObj_A *)own, &o->pos, 0xD);
        vec_copy(&o->pos, &o->link->pos);
        break;
    }
    case 2:
        o->h38++;
        o->b29 = func_09B4E5E8(o->owner);
        switch (o->b29) {
        case 0:
            if (--o->h3A <= 0) {
                o->h3A = 0;
            }
            break;
        case 1:
            if (++o->h3A >= 15) {
                o->h3A = 15;
            }
            break;
        }
        o->b2B = 0;
        if (own->unk298 == 5) {
            if (++o->b2A < 4) {
                o->b2B = 1;
            } else {
                o->b2A = 4;
            }
            o->f3C -= 0.02f;
            if (o->f3C < 0.5f) {
                o->f3C = 0.5f;
            }
        } else {
            o->f3C = 1.0f;
        }
        if ((s32)((own->unk4 & 4) != 0) == 1) {
            return;
        }
        func_08865F24((UnkObj_A *)own, &o->pos, 2);
        i = 0;
        do {
            if (sub->links[i] != 0) {
                if (i != 2 || o->b2B != 0) {
                    vec_copy(&o->pos, &sub->links[i]->pos);
                }
            }
        } while (++i < 3);
        break;
    case 3:
        o->h38++;
        switch (o->b29) {
        case 0:
            if (own->unk324 == 0x3F7 ||
                (own->unk324 == 0x3F6 && (u8)func_08864408((char *)own->unk80, 0, 32.0f) == 0)) {
                mtx_copy(func_08865F68((UnkObj_A *)own, 0xB), &sub->m);
                vec_xform(&sub->m, &D_09CE91F0_game_sub[o->b2B], &v);
                vec_add(&v, &sub->m.r[3], &o->pos);
            } else {
                o->b29++;
                o->f3C = own->unk2CC;
                o->h3A = func_088900C4(D_08A631A0, 1);
                o->h38 = 0;
            }
            break;
        case 1:
        case 2:
            o->h60 += 0x1000;
            if (o->b29 < 2) {
                v.y = 25.0f / o->b29 - 3.5f * (f32)o->h38;
            } else {
                v.y = 60.0f / o->b29 - 3.5f * (f32)o->h38;
            }
            v.x = 0.0f;
            v.z = 7.5f / o->b29;
            vec_rot_y(&v, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
            vec_add(&v, &o->pos, &o->pos);
            if (o->pos.y <= o->f3C) {
                o->pos.y = o->f3C;
                o->b29++;
                o->h38 = 0;
            }
            break;
        case 3:
            finish_inl(o);
            return;
        }
        vec_copy(&o->pos, &o->link->pos);
        break;
    case 4: {
        Mtx *m;
        o->h38++;
        m = func_08865F68((UnkObj_A *)own, 0xB);
        vec_xform(m, &D_09CE91F0_game_sub[o->b2B], &v);
        vec_add(&v, &m->r[3], &o->pos);
        vec_copy(&o->pos, &o->link->pos);
        break;
    }
    case 5:
        switch (o->b29) {
        case 0:
            o->h60 += 0x10;
            break;
        case 1:
            o->h60 -= 0x10;
            break;
        }
        if (o->h38-- <= 0) {
            o->h38 = 0x46;
            o->b29 = (o->b29 + 1) & 1;
        }
        for (i = 0; i < 3; i++) {
            if (sub->links[i] != 0) {
                sub->v.x = D_09CE9250_game_sub[i].x;
                sub->v.y = D_09CE9250_game_sub[i].y;
                sub->v.z = D_09CE9250_game_sub[i].z;
                vec_rot_y(&sub->v, 6.2831855f * (360.0f * (f32)own->unk1F4 / 65536.0f / 360.0f));
                vec_copy((Vec *)&own->unk200, &sub->links[i]->pos);
                vec_add(&sub->v, &sub->links[i]->pos, &sub->links[i]->pos);
            }
        }
        break;
    }
}
}
