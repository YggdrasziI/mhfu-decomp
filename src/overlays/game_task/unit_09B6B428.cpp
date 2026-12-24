/* unit_09B6B428: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B428_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;
extern s8 D_09BFDEF0_game_task[];
extern char D_09BFDEE8_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern void func_09B6B5D0_game_task(Obj *);
extern void func_09C7BA90(Vec *, s32, s32, s32, f32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

#define IS_LOCAL(o) ((o)->id == D_089CC438->unk6AF0E)

void func_09B6B428_game_task(Obj *o) {
    char *owner = o->owner;
    Vec v;

    func_09B67638_game_task(o, 0);
    func_09B674C0_game_task(o, (UnkObj_A *)o->owner, D_09BFDEF0_game_task[o->kind], D_09BFDEE8_game_task);
    o->w34 = 0;
    o->w38 = 0;
    o->b14 = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x45) == 1) {
        o->b8A = 1;
    } else {
        o->b8A = 0;
    }
    o->state = 0;
    o->life = 0x4B;
    if (o->kind == 0x16) {
        func_09B6B5D0_game_task(o);
        o->timer = 0x1E;
    } else {
        vec_copy(&o->pos, &v);
        if (IS_LOCAL(o)) {
            func_09C7BA90(&v, 0xD, 0x4B, 0xA, 1.0f, 1);
        }
    }
}

}
