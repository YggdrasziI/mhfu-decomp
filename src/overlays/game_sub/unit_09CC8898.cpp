/* unit_09CC8898: 0x09CC8898-0x09CC8A48, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8898_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC8898_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Copies the vector at range+0x20 to +0x40, adds a
 * random offset in [-n/2, n/2) to x, y, z for each non-zero extent n of the
 * range (+0x30, +0x34, +0x38; func_088900C4 on D_08A631A0), clears +0x38,
 * +0x3C, +0x5A, +0x5B, sets +0x56 = rand % 0x6000 - 0x3000, calls virtual
 * slot 4, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C
 * if __ptmf_test passes. Owns D_09CF8FE8_game_sub (12 bytes with
 * D_09CF8FF0_game_sub, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE510 *o)
{
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CC8898_game_sub */
void Unk089BE510::vfunc_14() {
    s32 n;

    vec_copy(&this->unk40, &this->unk34->unk20);
    n = this->unk34->unk30;
    if (n != 0) {
        this->unk40.x += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = this->unk34->unk34;
    if (n != 0) {
        this->unk40.y += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = this->unk34->unk38;
    if (n != 0) {
        this->unk40.z += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    this->unk38 = 0;
    this->unk3C = 0;
    this->unk5A = 0;
    this->unk5B = 0;
    this->unk56 = 0;
    this->unk56 = func_088900C4(D_08A631A0, 1) % 0x6000 - 0x3000;
    this->vfunc_18();
    set_pm(this);
}

}
