#include "unk_nodes.h"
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
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    f32 scale;
    f32 ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void set_pm(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D2B930_em17(Obj *o) {
    o->unk38 = 0;
    o->scale = 1.1f + 0.5f * func_088526B4(D_089CC438);
    o->ang = ANG(func_088900C4(D_08A631A0, 1));
    set_pm(o);
    (o)->vfunc_20();
}

}
