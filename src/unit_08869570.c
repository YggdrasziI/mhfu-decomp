/* unit_08869570: 0x08869570-0x088695F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);

s32 func_08869570(Unk08A62C7C *arg0, u16 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_s0 = arg0->unk60;
    temp_v1_2 = func_088C722C(D_09A4F060, (s32) D_089CC438->unk6AF10, arg1) & 0xFFFF;
    if (temp_v1_2 == 0xFFFF) {
        return 0;
    }
    temp_v1 = *(s32 *)((temp_s0 + (temp_v1_2 * 4)));
    if (temp_v1 == 0) {
        return 0;
    }
    return temp_v1 + arg0->unk50;
}
