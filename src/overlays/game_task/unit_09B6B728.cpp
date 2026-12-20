/* unit_09B6B728: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B728_game_task.
 * Owns the pointer(s) to member at 0x09BFE0A0 and 0x09BFE0B0 (virtual, +0x28).
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Obj *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

struct Ent {
    s16 idx;        /* 0x00 */
    Part *part;     /* 0x04 */
    s16 h8;
    s16 hA;
    s16 hC;
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    char pad4[9];
    u8 kind;        /* 0x0D */
    char padE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char *target;   /* 0x68 */
    char pad6C[0xC];
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88;
    u8 b89;
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 life;       /* 0xC4 */
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    Ent ent[2];     /* 0xE0 */
};

extern "C" {

extern s8 D_09BFDF30_game_task[];
extern void func_09B6B8D8_game_task(Obj *);
extern void func_09B6BDC0_game_task(Obj *);
extern void func_09B6C198_game_task(Obj *);
extern void func_09B6D078_game_task(Obj *);
extern u8 func_09B6D148_game_task(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_step(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step2(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

void func_09B6B728_game_task(Obj *o) {
    vec_copy(&o->pos, &o->old);
    if (o->b3C != 0) {
        o->b14 = 0;
        set_step(o);
        return;
    }
    if (o->state == 0xFF) {
        func_09B6D078_game_task(o);
    } else if (o->state == 0xFE) {
        if (func_09B6D148_game_task(o) != 0) {
            set_step2(o);
            return;
        }
    } else {
        switch (D_09BFDF30_game_task[o->kind]) {
        default:
            func_09B6B8D8_game_task(o);
            break;
        case 1:
            func_09B6BDC0_game_task(o);
            break;
        case 2:
            func_09B6C198_game_task(o);
            break;
        }
    }
    if (o->part != 0) {
        vec_copy(&o->pos, &o->part->pos);
        o->part->flags &= ~4;
    }
}

}
