/* unit_0886CA74: 0x0886CA74-0x0886CADC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern s8 D_08A62C9C[];
void func_0886CA74(Unk08A62C7C *arg0) {
    Unk09A4F060_4 *e = D_09A4F060->unk4;
    s32 i;

    arg0->unk21 = 0;
    for (i = 0; i < 20; i++) {
        e->unk10 = 0xFFFF;
        D_08A62C9C[i] = -1;
        e++;
    }
}
