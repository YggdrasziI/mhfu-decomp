/* unit_09C7CDA8: 0x09C7CDA8-0x09C7CE40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7CDA8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09C7CDA8_game_sub: for each of the D_09CEC5F0_game_sub[kind]
 * slots (0x50 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEC5F0_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C7CDA8_game_sub(Unk09D19760_19030_0 *obj) {
    char *p;
    s32 i;
    s32 n;
    char *o;

    n = D_09CEC5F0_game_sub[obj->unk24];
    p = (char *)obj + 0x60;
    for (i = 0; i < n; i++, p += 0x50) {
        o = *(char **)p;
        if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
        }
    }
}
