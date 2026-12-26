/* unit_09C6D640: 0x09C6D640-0x09C6D7F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6D640_game_sub.
 * Owns four pointer-to-member constants in its .data (0x09CE9F20-0x09CE9F5C):
 * {0, 0x24, 0} (C::v7), then {0, -1, x} for func_09C6D7F0_game_sub,
 * func_09C6D8C8_game_sub and func_09C6DB18_game_sub; their mangled member
 * names need aliases.
 */
#include "unk_lists.h"

/* func_09C6D640_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword at 0x38, allocates its record (func_09C336F0_game_sub);
 * on failure clears flag 0x10 and stores the pointer to virtual member
 * {0, 0x24, 0} at +0x4C, else links the record (func_09C56DF8_game_sub),
 * calls func_09C6D7F0_game_sub and stores three pointers to members
 * {0, -1, func} at +0x4C, +0x204, +0x210.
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

void Unk089BDD50::func_09C6D640_game_sub() {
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
    this->func_09C6D7F0_game_sub();
    {
        PMF pm = (PMF)&Unk089BDD50::func_09C6D7F0_game_sub;
        if (pm) {
            this->unk4C = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)(Unk09D19760_19BC0 *) = &Unk089BDD50::func_09C6D8C8_game_sub;
        if (pm) {
            this->unk204 = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)() = &Unk089BDD50::func_09C6DB18_game_sub;
        if (pm) {
            this->unk210 = pm;
        }
    }
}
}
