/* unit_088CB32C: 0x088CB32C-0x088CB364 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_monsters.h"
#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_09AB3B88(Unk09C121B0 *, s32, s32, s32);

u8 Unk09A4F060_0::func_088CB32C() { /* this unused: callers pass it (a0 copy in the jal delay slot) */
    return (func_09AB3B88(D_09C121B0_game_task, 0x36, 0, 0) & 0xFF) == 1;
}

}
