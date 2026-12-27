/* unit_088AFFBC: 0x088AFFBC-0x088AFFD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

void func_088AFFBC(Unk088AFE78_r *arg0, u16 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    arg0->unk4.unk1.unk8[0] = (s8) (temp_a1 >> 8);
    arg0->unk4.unk1.unk8[1] = temp_a1;
}
