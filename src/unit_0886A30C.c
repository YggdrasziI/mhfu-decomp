/* unit_0886A30C: 0x0886A30C-0x0886A35C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

s32 func_0886A30C(Unk08A62C7C *arg0, s32 arg1) {
    u8 temp_v1;

    temp_v1 = D_089CC438->unk2E;
    if ((u32) (temp_v1 - 3) < 2U) {
        return 1;
    }
    if ((arg1 == 1) && ((u32) (temp_v1 - 5) < 3U)) {
        return -1;
    }
    return 0;
}
