#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09D22020: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22020_em75.
 * Initialisation: with bit 1 of the flags at +0x48 set, only sets the member
 * pointer at +0x4C; otherwise allocates the child at +0x44. Close to
 * func_09AB1078_game_task and func_09D26298_em58.
 * Owns three pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09D53968 ({0, 0x24, 0} = C::v7), 0x09D53978 and 0x09D53988.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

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

typedef struct Obj {
    char pad0[0x20];
    u32 f20;
    char pad24[0x1D];
    u8 b41;
    char pad42[2];
    char *child;
    u32 flags;
    PMF pm;
    char pad58[0x3C8];
    u8 b420;
    u8 b421[2];
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Obj *v);

static inline bool test(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline void set_pm1(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm3(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D22020_em75(Obj *o) {
    if (!test(o) == 0) {
        set_pm1(o);
        return;
    }
    o->child = func_09C336F0(D_09D19760, 1, (o->f20 & 0xFF000000) >> 24, 0);
    if (o->child != 0) {
        o->child[0x20] = 0;
        o->b41 = 1;
        func_09C56DF8(o->child, o);
    } else {
        set_pm2(o);
        return;
    }
    o->b421[0] = 1;
    o->b421[1] = 1;
    o->b420 = 0;
    o->flags |= 0x10;
    set_pm3(o);
}

}
