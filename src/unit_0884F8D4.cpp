/* unit_0884F8D4: 0x0884F8D4-0x0884FA0C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;

extern "C" {
extern void memset(void *, s32, s32);
}

#pragma optimize_for_size off

Unk089CC438::Unk089CC438() {
    s32 i;
    s32 j;

    unk6AF14 = 0;
    unk6AF0E = 0xFF;
    unk6AF10 = 0;
    unk6AF12 = 0;
    unk2E = 0;
    unk28 = 0;
    unk422 = 0;
    unk20 = 0xFFFF;
    unk47C = 0;
    unk424 = 0;
    memset(&unk4A0, 0, 0x6A938);
    for (i = 0; i < 20; i++) {
        unk4A0.unk4334[i].unk0 = 0xFFFF;
        for (j = 0; j < 5; j++) {
            unk4A0.unk4334[i].unk2[j] = 0xFFFF;
        }
    }
    unk30[0].unk0 = 0;
    unk30[1].unk0 = 0;
    unk30[2].unk0 = 0;
    unk30[3].unk0 = 0;
    unk30[4].unk0 = 0;
    unk30[5].unk0 = 0;
    unk6AF18 = -1;
    memset((char *)&unk6ADE8, 0, 0x14);
    unk480 = 0;
    unk6AF1B = 0;
    unk6AF0A = 0;
    unk6AF0B = 0;
    unk6AF0C = 0;
}
