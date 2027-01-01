/* unit_09C60028: 0x09C60028-0x09C600B4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C60028_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C60028_game_sub: 0x09C60028-0x09C600B4 (ULES01213, game_sub.ovl)
 * Walks the 0x30-byte entries at +0x44 (count byte at +0x41) and calls
 * func_0884CBD8 with mode 7 for each entry whose flag bit 2 is clear. */

typedef signed int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDC38::vfunc_14() {
    s32 i;
    s32 off;
    Unk09D19760_19BC0 *e;

    i = 0;
    if (this->unk41 > 0) {
        off = 0;
        do {
            e = (Unk09D19760_19BC0 *)((char *)this->unk44 + off);
            if ((s32)((e->unk4 & 4) != 0) != 1) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
            }
            i++;
            off += sizeof(Unk09D19760_19BC0);
        } while (i < this->unk41);
    }
}

}
