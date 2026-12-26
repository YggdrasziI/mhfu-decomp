/* unit_09C85698: 0x09C85698-0x09C85760, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85698_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* unit_09C85698: func_09C85698_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef short s16;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDE18 *func_09C2EA90_game_sub(Unk09D19760 *pool);

char *func_09C85698_game_sub(s32 kind, s16 id)
{
    Unk089BDE18 *e;

    e = func_09C2EA90_game_sub(D_09D19760_game_sub);
    if (e == 0) {
        return 0;
    }
    (e)->func_09C56ED8_game_sub();
    *(char *)&e->unk24 = kind;
    e->unk3A = id;
    {
        Unk09D19760 *g = D_09D19760_game_sub;
        e->unk8 = 0;
        e->unk4 = 0;
        if (g->unk19030.unk0 != 0) {
            e->unk4 = g->unk19030.unk0;
            g->unk19030.unk0->unk8 = e;
        }
        g->unk19030.unk0 = e;
        g->unk19030.unk4 += 1;
    }
    return (char *)e;
}

}
