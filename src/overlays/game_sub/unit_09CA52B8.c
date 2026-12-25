/* unit_09CA52B8: 0x09CA52B8-0x09CA5310, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA52B8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CA52B8_game_sub: stores two values of func_088900C4(D_08A631A0, 1)
 * in the halfwords at 0xA and 0xC of p, the second masked to 0x1FF and
 * minus 0x100. */

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CA52B8_game_sub(Unk09D19760_19030_0 *a, char *p)
{
    *(s16 *)(p + 0xA) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(p + 0xC) = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
}
