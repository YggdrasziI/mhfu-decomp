/* unit_0886DFAC: 0x0886DFAC-0x0886E000 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

void func_0886DFAC(Unk08A62C7C *arg0, s32 arg1) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;

    if (D_089CC438->unk422 == 0) {
        temp_v1 = arg0->unk10;
        if (temp_v1 > 0) {
            temp_v1_2 = temp_v1 - arg1;
            arg0->unk10 = temp_v1_2;
            if (temp_v1_2 < 0) {
                arg0->unk10 = 0;
            }
        }
        temp_v1_3 = arg0->unk678;
        if (temp_v1_3 > 0) {
            temp_v1_4 = temp_v1_3 - arg1;
            arg0->unk678 = temp_v1_4;
            if (temp_v1_4 < 0) {
                arg0->unk678 = 0;
            }
        }
    }
}
