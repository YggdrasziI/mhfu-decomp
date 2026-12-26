/* unit_09CC26E0: 0x09CC26E0-0x09CC2840, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC26E0_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC26E0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the vector at +0x20 of the
 * parameter block (+0x34) to +0x40, fills two 6-byte entries at +0x50 from
 * the random generator (func_088900C4), calls the fifth virtual slot, then
 * stores the PMF constant {0, 0x18, 0} (D_09CF8D10_game_sub, 12 bytes of
 * the unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CC26E0_game_sub */
void Unk089BE390::vfunc_14() {
    Unk089BE390_50 *e;
    u16 r;
    s32 i;
    s32 k;
    Unk089BE390_34 *p;

    vec_copy(&this->unk40, &this->unk34->unk20);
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

}
