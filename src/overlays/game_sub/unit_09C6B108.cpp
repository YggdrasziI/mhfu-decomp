/* unit_09C6B108: 0x09C6B108-0x09C6B264, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B108_game_sub.
 * Owns two pointer-to-member constants in its .data: D_09CE9CF0_game_sub
 * {0, 0x24, 0} and D_09CE9D00_game_sub {0, 0x20, 0}.
 */
#include "unk_main.h"
#include "unk_lists.h"

/* func_09C6B108_game_sub: clears +0x38, draws three random bytes
 * (func_088900C4) into +0x29..+0x2B, allocates the record at +0x44
 * (func_09C336F0_game_sub); on failure stores a pointer to virtual member
 * slot 7 at +0x4C, else links it (func_09C56DF8_game_sub) and stores a
 * pointer to virtual member slot 6 at +0x4C. The two constants {0, 0x24, 0}
 * and {0, 0x20, 0} are the unit's .data (0x09CE9CF0 and 0x09CE9D00, 12 bytes
 * each). C, v0..v7 and Obj field names are placeholders.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDD28::func_09C6B108_game_sub() {
    this->unk38 = 0;
    this->unk29 = (u16)func_088900C4(D_08A631A0, 1);
    this->unk2A = (u16)func_088900C4(D_08A631A0, 1);
    this->unk2B = (u16)func_088900C4(D_08A631A0, 1);
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, (this->unk48 & 4) != 0);
    if (this->unk44 != 0) {
        this->unk41 = 1;
        func_09C56DF8_game_sub(this->unk44, this);
    } else {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
}
