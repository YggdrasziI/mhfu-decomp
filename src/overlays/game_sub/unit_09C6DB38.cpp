/* unit_09C6DB38: 0x09C6DB38-0x09C6DD10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6DB38_game_sub.
 * Owns four pointer-to-member constants in its .data (0x09CE9F70-0x09CE9FAC):
 * {0, 0x24, 0} (C::v7), then {0, -1, x} for func_09C6DD10_game_sub,
 * func_09C6E020_game_sub and func_09C6E2B8_game_sub; their mangled member
 * names are resolved by config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C6DB38_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears 0x29/0x2A/0x38, allocates its record (func_09C336F0_game_sub); on
 * failure clears flag 0x10 and stores the pointer to virtual member
 * {0, 0x24, 0} at +0x4C, else links the record (func_09C56DF8_game_sub),
 * copies its position into the record (+0x10), sets the height from the
 * owner (+0x2CC), calls func_09C6DD10_game_sub and stores three pointers to
 * members {0, -1, func} at +0x4C, +0x204, +0x210.
 * Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDD50 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDD50::func_09C6DB38_game_sub() {
    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    if ((this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xC, (this->unk48 & 4) != 0)) == 0) {
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    vec_copy(&this->unk10, &this->unk44->unk10);
    this->unk10.y = this->unkC->unk2CC;
    this->func_09C6DD10_game_sub();
    {
        PMF pm = (PMF)&Unk089BDD50::func_09C6DD10_game_sub;
        if (pm) {
            this->unk4C = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)(Unk09D19760_19BC0 *) = &Unk089BDD50::func_09C6E020_game_sub;
        if (pm) {
            this->unk204 = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)() = &Unk089BDD50::func_09C6E2B8_game_sub;
        if (pm) {
            this->unk210 = pm;
        }
    }
}
}
