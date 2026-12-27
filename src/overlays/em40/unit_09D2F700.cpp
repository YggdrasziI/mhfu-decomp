/* unit_09D2F700: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F700_em40.
 * Owns a pointer to virtual member at 0x09D3B5E8 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D3B5E8_em40 + D_09D3B5F0_em40).
 */
#include "unk_lists.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#include "unk_records.h"
#include "unk_nodes.h"
#include "unk_objects.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern f32 func_088526B4(Unk089CC438 *);
void func_09D2F700_em40(Unk09D19760_19030_0 *arg0);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_pmf(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

#pragma optimize_for_size off
void Unk089BEB68::vfunc_1C() {
    Unk089BEB68 *o = this;
    UnkObj_A *p;
    f32 s;

    *(s32 *)&o->unk64 = 0;
    o->unk3A = 0;
    o->unk60 = o->unkC->unk324[0];
    p = o->unkC;
    s = p->unk220.x / D_09BB89B0[p->unk1E8].unk40[0];
    s = s * (0.8f + func_088526B4(D_089CC438) * 0.3f);
    vec_set(&o->unk70, s, s, s, 0.0f);
    o->unk80 = (s32)o->unk2C;
    o->unk88 = (s32)o->unk30;
    *(char * *)&o->unk84 = (char *)&D_09D19760->unk19040[0];
    *(char * *)&o->unk8C = (char *)&D_09D19760->unk19460[0];
    set_pmf(o);
    this->vfunc_20();
}
