/* unit_09CB8898: 0x09CB8898-0x09CB8968, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8898_game_sub.
 */
#include "unk_lists.h"

/* func_09CB8898_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfword at 0x64 and the
 * byte at 0x66, allocates a record (func_09C336F0_game_sub, mode = flag 0x4
 * of 0x48) into 0x44; on success sets byte 0x41 and links it
 * (func_09C56DF8_game_sub). Then calls the seventh virtual method and stores
 * a pointer to it at 0x4C. The constant {0, 0x20, 0} is a 12-byte
 * pointer-to-member value in the unit's .data at 0x09CF8168. C, Obj and
 * field names are placeholders.
 */
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE138 *v);

void Unk089BE138::func_09CB8898_game_sub() {
    this->unk64 = 0;
    this->unk66 = 0;
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, (this->unk48 & 4) != 0);
    if (this->unk44 != 0) {
        this->unk41 = 1;
        func_09C56DF8_game_sub(this->unk44, this);
    }
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
}
