/* unit_0886D024: 0x0886D024-0x0886D0AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"

/* func_0886D024 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern s8 D_08A62C9C[];
extern Unk08A62C7C *D_08A62C7C;
extern void func_0886CE10(Unk08A62C7C *, s32);

void func_0886D024(Unk08A62C7C *arg0) {
    s32 n;
    s32 i;

    n = arg0->unk21;
    if (n >= 0x14) {
        n--;
        for (i = 0; i < n; i++) {
            if (!(D_09A4F060->unk4[D_08A62C9C[i]].unk1A & 1)) {
                break;
            }
        }
        func_0886CE10(D_08A62C7C, D_08A62C9C[i]);
    }
}
