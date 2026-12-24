#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D2B930: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B930_em17.
 * Initialisation: scale 1.1 to 1.6 at +0x60, random angle at +0x64.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D32010,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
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
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x38];
    s16 frame;
    char pad3A[0x12];
    PMF pm;
    char pad58[8];
    f32 scale;
    f32 ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D2B930_em17(Obj *o) {
    o->frame = 0;
    o->scale = 1.1f + 0.5f * func_088526B4(D_089CC438);
    o->ang = ANG(func_088900C4(D_08A631A0, 1));
    set_pm(o);
    ((C *)o)->v6();
}

}
