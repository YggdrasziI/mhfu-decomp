/* unit_09C6B060: 0x09C6B060-0x09C6B104, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B060_game_sub.
 * Owns the pointer-to-member constant D_09CE9CE0_game_sub {0, 0x20, 0} in
 * its .data.
 */
#include "unk_lists.h"
#include "unk_draw.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDD28::func_09C6B060_game_sub() {
    PMF p = &Unk09D19760_19030_0::vfunc_20;

    if ((u8)(this->unk4C == p) == 1) {
        if (this->unk44 != 0 && (u8)func_08865BAC((UnkObj_A *)this->unkC) == 1) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(this->unk44), &this->unk44->unk10, 0);
        }
    }
}
}
