#pragma optimize_for_size off
/* unit_09D1BAA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BAA0_em75.
 * Effect spawner: one effect (func_09CADA50, func_09CAD6A8 for the last one)
 * each time the timer at +0x64 crosses a threshold; once 7 effects are out or
 * the owner's animation changes, sets the member pointer at +0x4C.
 * Close relative of func_09D2F878_em40 (src/overlays/em40/unit_09D2F878.cpp).
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D520C8,
 * 12 bytes, 8-aligned (split as D_09D520C8_em75 + D_09D520D0_em75).
 * Names are hypotheses read from the code.
 */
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

typedef struct Owner {
    char pad0[0x94];
    f32 h94;
    char pad98[0x1F4 - 0x98];
    s32 h1F4;
    char pad1F8[0x324 - 0x1F8];
    u16 h324;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    Vec pos;
    char pad20[0xC];
    char *h2C;
    char *h30;
    char pad34[6];
    s16 count;
    char pad3C[0x10];
    PMF pm;
    char pad58[8];
    s16 anim;
    char pad62[2];
    f32 time;
    char pad68[8];
    Vec ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

static inline char *get_a(char *g) { return g + 0x19040; }
static inline char *get_b(char *g) { return g + 0x19460; }
extern char *D_08A631A0;
extern char *D_09D19760;
extern char D_09D51D58_em75[];
extern char D_09D51D80_em75[];
extern char D_09D51DA8_em75[];
extern char D_09D51DC8_em75[];
extern char D_09D51DF0_em75[];
extern char D_09D51E18_em75[];
extern char D_09D51E38_em75[];
extern char D_09D51E70_em75[];
extern char D_09D51EA8_em75[];
extern char D_09D51EC8_em75[];
extern char D_09D51F00_em75[];
extern char D_09D51F38_em75[];
extern char D_09D51F58_em75[];
extern char D_09D51F80_em75[];
extern char D_09D51FA8_em75[];
extern char D_09D51FC0_em75[];
extern char D_09D51FE8_em75[];
extern char D_09D52010_em75[];
extern char D_09D52028_em75[];
extern char D_09D52060_em75[];
extern char D_09D52098_em75[];

extern u32 func_088900C4(char *, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern s32 func_09CADA50(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D1BAA0_em75(Obj *o) {
    Vec ang;
    Vec rot;
    Vec scl;

    func_08865F24(o->owner, &o->pos, 0x13);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    if (crossed(o->time, o->owner->h94, 0.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x4A, 0x14, &o->pos, &ang, &scl,
                      D_09D51D58_em75, &rot, D_09D51D80_em75, D_09D51DA8_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 10.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x4A, 0x14, &o->pos, &ang, &scl,
                      D_09D51DC8_em75, &rot, D_09D51DF0_em75, D_09D51E18_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 52.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x4A, 0x16, &o->pos, &ang, &scl,
                      D_09D51E38_em75, &rot, D_09D51E70_em75, D_09D51EA8_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 66.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x4A, 0x19, &o->pos, &ang, &scl,
                      D_09D51EC8_em75, &rot, D_09D51F00_em75, D_09D51F38_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 12.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x23, 0x7, &o->pos, &ang, &scl,
                      D_09D51F58_em75, &rot, D_09D51F80_em75, D_09D51FA8_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 76.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, get_a(D_09D19760), get_b(D_09D19760), 0x23, 0x7, &o->pos, &ang, &scl,
                      D_09D51FC0_em75, &rot, D_09D51FE8_em75, D_09D52010_em75);
        o->count++;
    }
    if (crossed(o->time, o->owner->h94, 66.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAD6A8(0x102C, o->h2C, o->h30, 0, 9, &o->pos, &o->ang, &scl,
                      D_09D52028_em75, D_09D52060_em75, D_09D52098_em75);
        o->count++;
    }
    o->time += o->owner->h94;
    if (o->count >= 7 || o->anim != o->owner->h324) {
        set_pm(o);
    }
}

}
