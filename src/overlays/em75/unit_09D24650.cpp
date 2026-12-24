/* unit_09D24650: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24650_em75.
 * Initialisation: clears the counters, sets the frames of the second and third
 * effects at +0x68 and +0x6A (the two random calls have no visible use), calls
 * virtual slot 0x20, then sets the member pointer at +0x4C.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D54798,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_main.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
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
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[0xC];
    s32 h2C;
    s32 h30;
    char pad34[4];
    s16 frame;
    s16 count;
    char pad3C[0x10];
    PMF pm;
    char pad58[0xC];
    f32 ang;
    s16 h68;
    s16 h6A;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D24650_em75(Obj *o) {
    o->frame = 0;
    o->count = 0;
    o->h68 = func_088900C4(D_08A631A0, 1) % 1 + 3;
    o->h6A = func_088900C4(D_08A631A0, 1) % 1 + 5;
    ((C *)o)->v6();
    set_pm(o);
}

}
