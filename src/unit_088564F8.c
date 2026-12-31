/* unit_088564F8: 0x088564F8-0x08856550 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef int s32;
typedef unsigned short u16;

extern Unk09A4F060 *D_09A4F060;
extern Unk09CE4708 D_09CE4708_game_sub[];

s32 func_088564F8(Unk089CC438 *arg0) {
    u16 r;
    u16 v = arg0->unk6AF0E;

    if (v == 0x7C) {
        r = 0x54;
    } else if (v == 0xC5) {
        r = 0x7F;
    } else {
        r = *D_09CE4708_game_sub[D_09A4F060->unk284].areas;
    }
    return r;
}
