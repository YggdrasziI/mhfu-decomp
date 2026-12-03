/* unit_09CB0D70: 0x09CB0D70-0x09CB11A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB0D70_game_sub.
 */

/* func_09CB0D70_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: sets flag 0x10, picks a target by the mode byte (+0x24), tests its
 * state (+0x324), counts a timer (+0x38) to 30, then may finish (clears the
 * flag, stores &C::v7 at +0x4C: constant {0, 0x24, 0}, the unit's .data at
 * 0x09CF6AF0, 12 bytes); then updates up to (+0x41) records of 0x14 bytes
 * at +0x6C (jump table jtbl_09CFB2E8_game_sub, 10 words): records 6-9
 * move by a table offset (D_09CF6AA0_game_sub, 4 x Vec) rotated about Y.
 * Needs the speed setting. Names and structures are hypotheses read from
 * the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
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
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Ent;

typedef struct Rec {
    s8 timer;           /* 0x00 */
    s8 limit;           /* 0x01 */
    char pad2[2];
    Ent *e;             /* 0x04 */
    char pad8[2];
    s16 hA;             /* 0x0A */
    s16 hC;             /* 0x0C */
    s16 hE;             /* 0x0E */
    f32 f10;            /* 0x10 */
} Rec;

typedef struct Src {
    char pad0[0x30];
    f32 x, y, z;        /* 0x30 */
} Src;

typedef struct Sub {
    Rec r[10];          /* 0x00 */
    Src *src;           /* 0xC8 */
} Sub;

typedef struct Obj {
    char pad0[0xC];
    char *owner;        /* 0x0C */
    char pad10[0x14];
    u8 mode;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    char pad2A[0xE];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[5];
    u8 b41;             /* 0x41 */
    char pad42[6];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    u8 b60;             /* 0x60 */
    char pad61[3];
    f32 f64;            /* 0x64 */
    char *alt;          /* 0x68 */
    Sub sub;            /* 0x6C */
} Obj;

extern "C" {

extern Vec D_09CF6AA0_game_sub[4];

extern s32 func_08864408(char *, s32, f32);
extern s32 func_09CB1390_game_sub(Obj *);
extern void func_09CB1218_game_sub(Obj *, Rec *, u8);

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CB0D70_game_sub(Obj *o) {
    Sub *sub;
    Rec *rec;
    char *tgt;
    u8 i;

    sub = &o->sub;
    o->flags |= 0x10;
    rec = sub->r;
    switch (o->mode) {
    case 0: case 2:
        tgt = o->owner;
        break;
    case 1:
        tgt = o->owner;
        if (*(u8 *)(tgt + 0x1E9) == 0) {
            tgt = o->alt;
        }
        break;
    }

    if (*(u16 *)(tgt + 0x324) != 0x424 || (u8)func_08864408(tgt + 0x80, 0, 40.0f) != 0) {
        if (*(u16 *)(tgt + 0x324) != 0x423) {
            o->b29 = 1;
        }
    }

    if (o->h38 >= 30) {
        if (o->b29 == 1 && (u8)func_09CB1390_game_sub(o) == 1) {
            o->flags &= ~0x10;
            {
                PMF pm = &C::v7;
                if (pm) {
                    o->pm = pm;
                }
            }
            return;
        }
        if (o->b60 == 0) {
            o->b60 = 1;
            o->b41 = 6;
        }
    } else {
        o->h38++;
    }

    for (i = 0; i < o->b41; i++, rec++) {
        if (rec->e == 0) {
            continue;
        }
        rec->e->flags |= 4;
        if (rec->timer++ < 0) {
            continue;
        }
        if (rec->timer >= 30) {
            if (o->b29 == 1) {
                continue;
            }
            func_09CB1218_game_sub(o, rec, i);
            {
                Src *s = sub->src;
                Ent *e = rec->e;
                e->pos.x = s->x;
                e->pos.y = s->y;
                e->pos.z = s->z;
            }
            if (o->mode == 2) {
                rec->e->pos.y = *(f32 *)(o->owner + 0x2CC);
            }
            rec->timer = -5;
            continue;
        }
        switch (i) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            rec->hA += rec->hE;
            rec->e->pos.y += rec->f10;
            break;
        case 6: case 7: case 8: case 9: {
            Vec v;
            rec->hC += rec->hE;
            v = D_09CF6AA0_game_sub[i - 6];
            v.x = v.x * rec->f10;
            v.z = v.z * rec->f10;
            if (rec->timer >= rec->limit) {
                v.y = 7.5f;
            } else {
                v.y = 0.0f;
            }
            rot_yp(&v, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
            rec->f10 -= 1.5f * o->f64;
            vec_add(&rec->e->pos, &v, &rec->e->pos);
            break;
        }
        }
        rec->e->flags &= ~4;
    }
}

}
