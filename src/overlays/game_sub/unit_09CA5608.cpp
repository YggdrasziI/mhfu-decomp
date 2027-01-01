/* unit_09CA5608: 0x09CA5608-0x09CA5660, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5608_game_sub.
 */

/* func_09CA5608_game_sub: returns 1 when every element of unk60, as many as the
 * halfword of D_09CF5BA8_game_sub indexed by unk24, has 0xFF as its first byte;
 * 0 otherwise. */
#include "unk_lists.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern s16 D_09CF5BA8_game_sub[];

s32 func_09CA5608_game_sub(Unk089BDFD0 *p);
}

s32 func_09CA5608_game_sub(Unk089BDFD0 *p)
{
    s16 n;
    Unk089BDFD0_60 *e;
    s16 i;

    n = D_09CF5BA8_game_sub[p->unk24];
    e = p->unk60;
    for (i = 0; i < n; i++) {
        if (e->unk0 != 0xFF) {
            return 0;
        }
        e++;
    }
    return 1;
}
