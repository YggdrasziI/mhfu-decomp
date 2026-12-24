/* unit_088AB4B0: 0x088AB4B0-0x088AB4DC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef unsigned char u8;
typedef int s32;

void func_088AB4B0(s32 arg0, Unk09A1DAEC *arg1) {
    s32 temp_a0;

    temp_a0 = (1 << (arg0 & 0xFF)) & 0xFF;
    arg1->unk171 = (u8) (arg1->unk171 | temp_a0);
    arg1->unk172 = (u8) (arg1->unk172 | temp_a0);
}
