/* unit_09C88848: 0x09C88848-0x09C88A10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C88848_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at
 * 0x09CEEEC0, 0x09CEEED0, 0x09CEEEE0 and 0x09CEEEF0.
 */
#include "unk_main.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDE40 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDE40::func_09C88848_game_sub() {
    this->unk3A = func_088900C4(D_08A631A0, 1);
    this->unk38 = 0;
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x12, 0);
    if (this->unk44 == 0) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    vec_copy(&this->unk10, &this->unk44->unk10);
    {
        PMF pm = (PMF)&Unk089BDE40::func_09C88A10_game_sub;
        if (pm) {
            this->unk4C = pm;
        }
    }
    {
        void (Unk089BDE40::*pm)(Unk09D19760_19BC0 *) = &Unk089BDE40::func_09C88AD0_game_sub;
        if (pm) {
            this->unkB0 = pm;
        }
    }
    {
        void (Unk089BDE40::*pm)() = &Unk089BDE40::func_09C88C60_game_sub;
        if (pm) {
            this->unkBC = pm;
        }
    }
}

}
