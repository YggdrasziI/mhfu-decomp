/* unit_09AFDE00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFDE00_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E230 ({0, 0x14, 0} = C::v3),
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
    u8 idx;             /* 0x39 */
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    u16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    char pad42[2];
    s32 w44;            /* 0x44 */
    f32 scale;          /* 0x48 */
    char pad4C[4];
    Vec pos;            /* 0x50 */
    Vec ang;            /* 0x60 */
    Vec spin;           /* 0x70 */
    u8 col[4];          /* 0x80 */
};

extern "C" {

static inline void set_pm(Obj *o) {
    PMF pm = &C::v3;

    if (pm) {
        o->pm = pm;
    }
}

void func_09AFDE00_lobby_task(Obj *o, u8 kind, u32 idx, s16 part) {
    o->flags = 3;
    o->w08 = 0;
    o->w0C = 0;
    set_pm(o);
    o->kind = kind;
    o->idx = idx;
    o->part = part;
    if (kind != 0) {
        o->scale = 0.5f + 0.25f * (f32)idx;
    } else {
        o->scale = 1.0f;
    }
}

}
