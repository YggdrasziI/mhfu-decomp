/* unit_09C84A88: 0x09C84A88-0x09C84B20, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C84A88_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C84A88_game_sub: for each of the D_09CED888_game_sub[kind]
 * slots (0x40 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CED888_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDE18::func_09C84A88_game_sub() {
    char *p;
    s32 i;
    s32 n;
    char *o;

    p = (char *)this + 0x60;
    n = D_09CED888_game_sub[this->unk24];
    for (i = 0; i < n; i++, p += 0x40) {
        o = *(char **)p;
        if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
        }
    }
}

}
