/* unit_09A650D8: 0x09A650D8-0x09A65130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A650D8_game_task.
 */
#include "unk_sound.h"
#include "unk_stage.h"

/* func_09A650D8_game_task: returns the halfword at +0xC of p, or the first
 * member of the D_09CE4848 pair selected by the halfword at +0x288 of
 * D_09A4F060 when one of the two halfwords at +0x1C matches it. */

typedef int s32;
typedef unsigned short u16;

typedef struct {
    u16 a;
    u16 b;
} Pair;

extern Unk09A4F060 *D_09A4F060;
extern Pair D_09CE4848[];

u16 func_09A650D8_game_task(Unk08A62D90 *p) {
    u16 key;
    u16 *g;
    u16 r;
    s32 i;

    key = p->unkC;
    g = &D_09A4F060->unk288;
    r = key;
    for (i = 0; i < 2; i++) {
        if (key == p->unk1C[0]) {
            r = D_09CE4848[*g].a;
        }
        p = (Unk08A62D90 *)((char *)p + 2);
    }
    return r;
}
