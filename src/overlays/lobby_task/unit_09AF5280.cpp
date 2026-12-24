/* unit_09AF5280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5280_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0DA30 ({0, 0x20, 0} = C::v6), 12 bytes.
 */
#include "unk_sound.h"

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

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    PMF pm;
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    Vec scale;
    char *scaleKeys;
    char *colKeys;
};

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void set_pm6(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09AF5280_lobby_task(Obj *o) {
    o->h38 = 0;
    o->flags |= 0x10;
    if (o->kind == 0 || o->kind == 1) {
        func_08883B54(D_08A62D8C, 1, 0x24, 0, 0x60, 0, &o->pos, 2, 0, 0, 0);
    }
    o->v6();
    set_pm6(o);
}

}
