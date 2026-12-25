/* unit_09AC03F0: 0x09AC03F0-0x09AC0468, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC03F0_game_task.
 */

#include "unk_objects.h"
#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

typedef struct Ent {
    u8 b0 : 5;
    u8 f : 1;
    u8 rest : 2;
    u8 pad[3];
} Ent;

extern "C" Unk09A4F060 *D_09A4F060;

/* func_09AC03F0_game_task (game_task.ovl, ULES01213) */
extern "C" s32 func_09AC03F0_game_task(Unk09AC46B0 *arg0) {
    Unk09A4F060_0 *o = D_09A4F060->unk0;
    Unk09A4F060_0_28 *t;

    if (o == 0) {
        return 0;
    }
    t = o->vfunc_28();
    if (t == 0) {
        return 0;
    }
    return ((Ent *)t->unkC)[arg0->unk290].f != 0;
}
