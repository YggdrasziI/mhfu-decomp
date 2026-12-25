/* unit_09C92B78: 0x09C92B78-0x09C92B98, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C92B78_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* game_sub.ovl 0x09C92B78 */
typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C92B78_game_sub(Unk09D19760_19030_0 *p)
{
    char *e = ((char *)p->unk44);

    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
}
