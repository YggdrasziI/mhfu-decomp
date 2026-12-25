/* unit_09CAEB30: 0x09CAEB30-0x09CAED10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAEB30_game_sub.
 */
#include "unk_nodes.h"

/* unit_09CAEB30: func_09CAEB30_game_sub, overlay game_sub.ovl (ULES01213)
 * Allocates an object (func_09C2FE20_game_sub), calls its fifth virtual
 * function, initialises it (func_09CAFDD8_game_sub), stores the parameters
 * and three vectors (VFPU copies), pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034); then, unless
 * func_09CAFDF0_game_sub is true, stores a pointer to a VIRTUAL member at
 * +0x4C. The compiler emits that constant {0, 0x24, 0} in the unit's .data
 * (12 bytes at 0x09CF6948, no relocation). C, v0..v7 and field names are
 * placeholders.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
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

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    char *vt;           /* 0x00 */
    Obj *next;          /* 0x04 */
    Obj *prev;          /* 0x08 */
    s32 wC;             /* 0x0C */
    char pad10[0x10];
    s32 w20;            /* 0x20 */
    char pad24[0x28];
    PMF pm;             /* 0x4C */
    char pad58[8];
    s16 h60;            /* 0x60 */
    char pad62[0xE];
    Vec v70;            /* 0x70 */
    char pad80[0x16];
    s16 h96;            /* 0x96 */
    char pad98[0x28];
    Vec vC0;            /* 0xC0 */
    Vec vD0;            /* 0xD0 */
    char padE0[0x18];
    s32 wF8;            /* 0xF8 */
    s32 wFC;            /* 0xFC */
    char pad100[8];
    s32 w108;           /* 0x108 */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Obj *func_09C2FE20_game_sub(Unk09D19760 *);
void func_09CAFDD8_game_sub(Obj *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
u8 func_09CAFDF0_game_sub(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAEB30_game_sub(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                           s32 arg5, s16 arg6, Vec *arg7, Vec *arg8,
                           Vec *arg9, s32 arg10, s32 arg11, s32 arg12) {
    Obj *o;
    Unk09D19760 *w;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    ((C *)o)->v4();
    func_09CAFDD8_game_sub(o, arg0, (UnkObj_A_50 *)arg2, (UnkObj_A_70 *)arg3, arg4, arg5);
    o->h60 = 0x104C;
    o->wC = arg1;
    vec_copy(arg7, &o->vD0);
    vec_copy(arg8, &o->v70);
    vec_copy(arg9, &o->vC0);
    o->h96 = arg6;
    o->wF8 = arg10;
    o->wFC = arg11;
    o->w108 = arg12;
    w = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (w->unk19030.unk0 != 0) {
        o->next = (Obj *)w->unk19030.unk0;
        w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    w->unk19030.unk4++;
    if ((u8)func_09CAFDF0_game_sub(o) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return -1;
    }
    return o->w20;
}
}
