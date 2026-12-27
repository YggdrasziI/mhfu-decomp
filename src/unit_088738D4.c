/* unit_088738D4: 0x088738D4-0x08873980 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;

#include "unk_quest.h"

void func_088738D4(Unk08A62C7C *arg0, char *arg1) {
    s32 i;
    s32 j;

    if (arg0->unk8A0 < 300) {
        for (i = 0; i < 20; i++) {
            if (arg0->unk828[i] == arg1) {
                arg0->unk878[i]++;
                arg0->unk8A0++;
                return;
            }
        }
        for (j = 0; j < 20; j++) {
            if (arg0->unk828[j] == 0) {
                arg0->unk828[j] = arg1;
                arg0->unk878[j]++;
                arg0->unk8A0++;
                return;
            }
        }
    }
}
