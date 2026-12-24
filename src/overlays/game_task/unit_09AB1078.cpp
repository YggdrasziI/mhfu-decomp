/* unit_09AB1078: 0x09AB1078-0x09AB1220, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1078_game_task.
 */
#include "unk_nodes.h"

/* func_09AB1078_game_task: if bit 1 of the flags at +0x48 is set, stores a
 * pointer to member at +0x4C; otherwise looks up a child through
 * func_09C336F0 (top byte of +0x20), stores it at +0x44 and either stores a
 * second pointer to member (not found) or links it (func_09C56DF8), sets the
 * model pointers at +0x2C/+0x30/+0x34, sets flag 0x10, calls virtual slot
 * 0x20 and stores a third pointer to member. Field names are hypotheses.
 * C++ for the virtual call and the pointer to member (__ptmf_test). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

struct Obj;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

typedef struct Obj {
    void *vt;           /* 0x0 */
    char pad4[0xC - 0x4];
    char *owner;        /* 0xC */
    char pad10[0x20 - 0x10];
    u32 f20;            /* 0x20 */
    char pad24[0x2C - 0x24];
    char *f2C;          /* 0x2C */
    char *f30;          /* 0x30 */
    char *f34;          /* 0x34 */
    char pad38[0x41 - 0x38];
    u8 b41;             /* 0x41 */
    char pad42[0x44 - 0x42];
    char *f44;          /* 0x44 */
    u32 f48;            /* 0x48 */
    PMF f4C;            /* 0x4C */
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;
extern F2 D_09BB87E0_game_task;
extern f32 D_09BB87E8_game_task;
extern F2 D_09BB87F0_game_task;
extern f32 D_09BB87F8_game_task;
extern F2 D_09BB8800_game_task;
extern f32 D_09BB8808_game_task;

extern s32 __ptmf_test(f32 *);
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Obj *v);

static inline bool test(Obj *o) {
    return (o->f48 & 2) != 0;
}

void func_09AB1078_game_task(Obj *o) {
    if (!test(o) == 0) {
        F3 pm;
        pm.a = D_09BB87E0_game_task.a;
        pm.b = D_09BB87E0_game_task.b;
        pm.c = D_09BB87E8_game_task;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->f4C = *(PMF *)&pm;
        }
        return;
    }
    o->f44 = func_09C336F0(D_09D19760, 1, (o->f20 & 0xFF000000) >> 24, 0);
    if (o->f44 == 0) {
        F3 pm;
        pm.a = D_09BB87F0_game_task.a;
        pm.b = D_09BB87F0_game_task.b;
        pm.c = D_09BB87F8_game_task;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->f4C = *(PMF *)&pm;
        }
    } else {
        o->b41 = 1;
        func_09C56DF8(o->f44, o);
        o->f2C = o->owner + 0x50;
        o->f34 = o->owner + 0x80;
        o->f30 = o->owner + 0x70;
        o->f48 |= 0x10;
        ((VObj *)o)->vfunc_20();
        F3 pm;
        pm.a = D_09BB8800_game_task.a;
        pm.b = D_09BB8800_game_task.b;
        pm.c = D_09BB8808_game_task;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->f4C = *(PMF *)&pm;
        }
    }
}

}
