/* unit_088C77D8: 0x088C77D8-0x088C7814 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CE4708 D_09CE4708_game_sub[];

u16 func_088C77D8(Unk09A4F060 *arg0, u8 arg1) {
    Unk09CE4708 *t = &D_09CE4708_game_sub[D_089CC438->unk6AF10];

    return t->areas[arg1];
}
