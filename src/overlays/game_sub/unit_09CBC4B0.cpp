/* unit_09CBC4B0: 0x09CBC4B0-0x09CBC6E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC4B0_game_sub.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CBC4B0_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update: advances the cyclic counter h44 modulo h34, counts h46,
 * moves the vector at 0x50 a step h48 / h38 of the way from *p40 to *p3C
 * when flag 1 is set, then starts a sound or an effect depending on global
 * flags. Structure and member names are hypotheses read from the code.
 * Matching notes: vec_sub takes (dst, a, b) so that its address registers
 * come out as in the original; h46 is u16 (lhu), the byte at 0x419 u8.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

}

/* func_09CBC4B0_game_sub */
void Unk089BE250::vfunc_18() {
    Vec d;

    this->unk44 = (this->unk44 + 1) % this->unk34;
    this->unk46++;
    if ((this->unk28 & 1) && this->unk48 < this->unk38) {
        vec_sub(&d, this->unk40, this->unk3C);
        vec_scale(&d, (f32)(u32)this->unk48 / (f32)(u32)this->unk38);
        func_08897BD8(&this->unk50, this->unk3C, &d);
        this->unk48++;
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        if (func_088855C4(D_08A62D8C, 6, 0x80, 0) != 0) {
            func_08885494(D_08A62D8C, 6, 0x80, 0, 0);
        }
    } else if (!(this->unk28 & 4) || !(D_089CC438->unk419 & 1)) {
        if (D_089CC438->unk6AF0E == 0x2E) {
            func_088C6BCC(D_09A4F060, 6, 0x6D, 0, 0x80, 0, (char *)&this->unk50, 6);
        } else if (D_089CC438->unk6AF0E != 0x52) {
            func_088C6BCC(D_09A4F060, 6, 0x52, 0, 0x80, 0, (char *)&this->unk50, 0x19);
        }
    }
}
