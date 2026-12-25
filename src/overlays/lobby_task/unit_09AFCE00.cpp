/* unit_09AFCE00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFCE00_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E050 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_objects.h"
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
    virtual void v4();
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;

    if (pm) {
        o->pm = pm;
    }
}

void func_09AFCE00_lobby_task(Obj *o) {
    o->frame = 0;
    switch (o->kind) {
    case 0:
        func_08865F24((UnkObj_A *)o->owner, &o->pos, 2);
        break;
    case 1:
        o->h40 = 2;
        o->h42 = o->h40 * 6;
        func_08865F24((UnkObj_A *)o->owner, &o->pos, 2);
        break;
    case 2:
        o->h40 = 1;
        o->h42 = o->h40 * 3;
        func_08865F24((UnkObj_A *)o->owner, &o->pos, 2);
        break;
    case 10:
        o->ang.x = ANG(RND());
        o->ang.y = ANG(RND());
        o->ang.z = ANG(RND());
        o->h40 = RND() & 0xFF;
        o->h42 = RND() & 0xFF;
        o->h44 = RND() & 0xFF;
        o->v60.x = 51.0f;
        o->v60.y = 0.0f;
        break;
    case 11:
        o->h46 = 0;
        o->b48 = (u16)RND() % 12;
        break;
    }
    o->v4();
    set_pm(o);
}

}
