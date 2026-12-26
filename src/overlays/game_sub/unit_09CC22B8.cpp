/* unit_09CC22B8: 0x09CC22B8-0x09CC2958, module game_sub (ULES01213)
 *
 * The class Unk089BE390, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC2918_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09CC22B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws two parts of a model: for each, a position read from a vector table
 * of the model header, moved along X (flag 1) or Z (flag 2) by a fraction of
 * a length, set as translation of an identity matrix; then an alpha that
 * fades in and out over a frame range, and the draw call. Field names are
 * hypotheses read from the code.
 */
void Unk089BE390::vfunc_0C() {
    Vec v;
    Mtx m;
    f32 x, y, z;
    Unk089BE390_50 *p;
    Unk089BE390_34 *h;
    s32 i;
    u8 a;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    p = this->unk50;
    for (i = 0; i < 2; i++, p++) {
        vec_copy(&this->unk34->unk14[p->unk0], &v);
        if (this->unk28 & 1) {
            v.x += (f32)(u32)p->unk2 * (this->unk34->unk4 / (f32)(u32)p->unk4);
        } else if (this->unk28 & 2) {
            v.z += (f32)(u32)p->unk2 * (this->unk34->unk4 / (f32)(u32)p->unk4);
        }
        z = v.z;
        y = v.y;
        x = v.x;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        func_08862354(&m, (char *)this->unk2C->unk10);
        h = this->unk34;
        if (p->unk2 < h->unk8) {
            a = (u8)(u32)(255.0f * ((f32)p->unk2 * (1.0f / (f32)(u32)h->unk8)));
        } else {
            if (p->unk4 - h->unk8 < p->unk2) {
                a = (u8)(u32)(255.0f * ((f32)(p->unk4 - p->unk2) / (f32)(u32)h->unk8));
            } else {
                a = 0xFF;
            }
        }
        func_08862BB8(this->unk2C, h->unkE, a);
        func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)&this->unk34->unkE);
    }
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
}

/* func_09CC2660_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D00, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 6, obj, obj + 0x40,
 * 1). C is a placeholder class (vptr at +0); v0..v4 are placeholder names
 * and are never referenced as symbols. Matching notes: the member pointer
 * is a local (stack copy for __ptmf_cmpr); the result is a bool compared
 * with true (sltu/xori/andi then bnel against 1).
 */
void Unk089BE390::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
    }
}

/* func_09CC26E0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the vector at +0x20 of the
 * parameter block (+0x34) to +0x40, fills two 6-byte entries at +0x50 from
 * the random generator (func_088900C4), calls the fifth virtual slot, then
 * stores the PMF constant {0, 0x18, 0} (D_09CF8D10_game_sub, 12 bytes of
 * the unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 */
void Unk089BE390::vfunc_14() {
    Unk089BE390_50 *e;
    u16 r;
    s32 i;
    s32 k;
    Unk089BE390_34 *p;

    vec_set(&this->unk40, &this->unk34->unk20);
    e = this->unk50;
    r = 0;
    i = 0;
    k = 0;
    do {
        e->unk0 = r = (r + func_088900C4(D_08A631A0, 1)) % this->unk34->unk10;
        if (r == 0) {
            r++;
        }
        p = this->unk34;
        e->unk4 = k + (p->unkA + p->unk8 * 2 + func_088900C4(D_08A631A0, 1) % p->unkC);
        e->unk2 = 0;
        i++;
        k += 30;
        e++;
    } while (i < 2);
    this->vfunc_18();
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

/* func_09CC2840_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps two 6-byte timer entries at 0x50: when an entry's counter passes
 * its limit, picks a new random value modulo the info's 0x10 count and a
 * new random limit from the info's base/range fields, then resets the
 * counter. Names are hypotheses read from the code.
 */
void Unk089BE390::vfunc_18() {
    Unk089BE390_50 *e;
    s32 i;
    Unk089BE390_34 *inf;

    e = this->unk50;
    for (i = 0; i < 2; i++, e++) {
        if (++e->unk2 > e->unk4) {
            e->unk0 = func_088900C4(D_08A631A0, 1) % this->unk34->unk10;
            inf = this->unk34;
            e->unk4 = inf->unkA + inf->unk8 * 2 + func_088900C4(D_08A631A0, 1) % inf->unkC;
            e->unk2 = 0;
        }
    }
}
