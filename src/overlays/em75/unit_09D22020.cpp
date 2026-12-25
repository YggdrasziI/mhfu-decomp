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

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x3C8];
    u8 b420;
    u8 b421[2];
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Obj *v);

static inline bool test(Obj *o) {
    return (o->unk48 & 2) != 0;
}

static inline void set_pm1(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm3(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D22020_em75(Obj *o) {
    if (!test(o) == 0) {
        set_pm1(o);
        return;
    }
    *(char **)&o->unk44 = func_09C336F0(D_09D19760, 1, (o->unk20 & 0xFF000000) >> 24, 0);
    if (((char *)o->unk44) != 0) {
        ((char *)o->unk44)[0x20] = 0;
        o->unk41 = 1;
        func_09C56DF8(((char *)o->unk44), o);
    } else {
        set_pm2(o);
        return;
    }
    o->b421[0] = 1;
    o->b421[1] = 1;
    o->b420 = 0;
    o->unk48 |= 0x10;
    set_pm3(o);
}

}
