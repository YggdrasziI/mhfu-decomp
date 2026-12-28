/* unit_08812610: 0x08812610-0x0881263C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef unsigned char u8;
typedef int s32;
char *func_08812610(Unk089CBBE0 *arg0, s32 arg1) {
    s32 temp_v1_i;

    temp_v1_i = (arg1 & 0xFF);
    if (arg0->unk0[temp_v1_i].unk1 != 0) {
        return arg0->unk0[temp_v1_i].unk4.unk4;
    }
    return (char *)-1;
}
