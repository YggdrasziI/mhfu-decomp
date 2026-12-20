/* unit_09AFCAA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFCAA0_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E068 ({0, 0x14, 0} = C::v3),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

struct Obj : C {
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    PMF pm;             /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    char pad39;
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    s16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    u8 b48;             /* 0x48 */
    char pad49[7];
    Vec pos;            /* 0x50 */
    Vec v60;            /* 0x60 */
    Vec ang;            /* 0x70 */
    s32 w80[4];         /* 0x80 */
};

extern "C" {

static inline void set_pm(Obj *o) {
    PMF pm = &C::v3;

    if (pm) {
        o->pm = pm;
    }
}

void func_09AFCAA0_lobby_task(Obj *o, u8 kind, char *owner, s16 a3, u16 part, f32 *pos, s32 *w) {
    o->flags = 3;
    o->w08 = 0;
    o->w0C = 0;
    set_pm(o);
    o->kind = kind;
    o->owner = owner;
    o->part = part;
    o->h3E = a3;
    if (pos != 0) {
        o->pos.x = pos[0];
        o->pos.y = pos[1];
        o->pos.z = pos[2];
        o->pos.w = pos[3];
    }
    if (w != 0) {
        o->w80[0] = w[0];
        o->w80[1] = w[1];
        o->w80[2] = w[2];
        o->w80[3] = w[3];
    }
}

}
