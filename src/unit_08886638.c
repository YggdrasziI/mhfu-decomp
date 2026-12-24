/* unit_08886638: 0x08886638-0x0888664C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

void func_08886638(Unk08A62D94 *arg0, s32 arg1, u16 arg2, s32 arg3) {
    Unk08A62D94_30 *temp_v1;

    temp_v1 = &arg0->unk30[arg1];
    temp_v1->unkC = arg2;
    temp_v1->unk8 = arg3;
}
