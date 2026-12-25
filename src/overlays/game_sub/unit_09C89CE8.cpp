/* unit_09C89CE8: 0x09C89CE8-0x09C89D88, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C89CE8_game_sub.
 * Owns the pointer-to-member constant D_09CEF2C8_game_sub {0, 0x20, 0} in
 * its .data (12 bytes, 0x09CEF2C8-0x09CEF2D4).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C89CE8_game_sub(Unk09D19760_19030_0 *o) {
    PMF p = &Unk09D19760_19030_0::vfunc_20;

    if ((u8)(o->unk4C == p) == 1) {
        if (((char *)o->unk44) != 0 && (s32)((*(s32 *)(((char *)o->unk44) + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)((char *)o->unk44), ((char *)o->unk44) + 0x10, 0);
        }
    }
}
}
