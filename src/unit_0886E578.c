/* unit_0886E578: 0x0886E578-0x0886E5BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Looks up an entry of an 8-byte table at 0x738.
 */

#include "unk_quest.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;

s32 func_0886E578(Unk08A62C7C *arg0, u16 arg1, u16 arg2) {
    if ((arg0->unk738[arg2].unk0 & 0x12) == 0x12 && arg0->unk738[arg2].unk4 == arg1) {
        return arg0->unk738[arg2].unk6;
    }
    return -1;
}
