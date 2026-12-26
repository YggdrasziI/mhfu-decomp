/* unit_09C7CDA8: 0x09C7CDA8-0x09C7CE40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7CDA8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C7CDA8_game_sub: for each of the D_09CEC5F0_game_sub[kind]
 * slots (0x50 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEC5F0_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDDF0::func_09C7CDA8_game_sub() {
    Unk089BDDF0_60 *p;
    s32 i;
    s32 n;
    Unk09D19760_19BC0 *o;

    n = D_09CEC5F0_game_sub[this->unk24];
    p = this->unk60;
    for (i = 0; i < n; i++, p++) {
        o = p->unk0;
        if (o != 0 && (s32)((o->unk4 & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, &o->unk10, 0);
        }
    }
}

}
