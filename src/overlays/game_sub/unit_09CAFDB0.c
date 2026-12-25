/* unit_09CAFDB0: 0x09CAFDB0-0x09CAFDD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFDB0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned short u16;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

s32 func_09CAFDB0_game_sub(Unk09D19760_19030_0 *o)
{
    return func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)((char *)o->unk44), ((char *)o->unk44) + 0x10,
                         (*(u16 *)((char *)o + 0x90) & 0x10) ? 1 : 0);
}
