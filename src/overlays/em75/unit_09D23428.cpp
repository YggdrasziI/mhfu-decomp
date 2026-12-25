#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D23428: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23428_em75.
 * Owns two pointers to virtual member, 0x09D53EB8 ({0, 0x24, 0} = C::v7)
 * and 0x09D53EC8 ({0, 0x20, 0} = C::v6), 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    u16 side;
    char pad62[0x2];
    u32 col;
    f32 timer;
    f32 ang;
    f32 size;
    f32 speed;
    f32 yaw;
    char pad7C[0x4];
    Vec scale;
    Vec dir;
    Vec base;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern Vec D_09D53E50_em75;

extern u32 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Obj *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm_fail(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm_run(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D23428_em75(Obj *o) {
    switch (o->unk24) {
    case 0:
        o->timer = 0.0f;
        break;
    case 1:
        o->unk38 = 0;
        o->side = 0;
        vec_copy(&D_09D53E50_em75, &o->dir);
        o->speed = 2.6f;
        o->ang = ANG(func_088900C4(D_08A631A0, 1));
        o->size = 1.0f + 0.4f * func_088526B4(D_089CC438);
        *(char **)&o->unk44 = func_09C336F0(D_09D19760, 1, (o->unk20 & 0xFF000000) >> 24, 0);
        if (((char *)o->unk44) != 0) {
            ((char *)o->unk44)[0x20] = 0;
            o->unk41 = 1;
            func_09C56DF8(((char *)o->unk44), o);
        } else {
            set_pm_fail(o);
            return;
        }
        o->unk48 |= 0x10;
        break;
    }
    (o)->vfunc_20();
    set_pm_run(o);
}

}
