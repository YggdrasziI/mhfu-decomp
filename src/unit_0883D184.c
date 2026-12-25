/* unit_0883D184: 0x0883D184-0x0883D274 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_ui.h"

#pragma optimize_for_size off

typedef int s32;

extern void memcpy(void *, void *, s32);

typedef struct {
    char data[0x14];
    s32 id;
} Ent;

void func_0883D184(Unk089CBBEC *p, void *src, s32 id) {
    s32 i;
    s32 j;

    for (i = 0; i < 5; i++) {
        if (p->unk60C[i].unk14 == -1) {
            break;
        }
    }
    if (i >= 5) {
        for (j = 0; j < 4; j++) {
            memcpy((Ent *)&p->unk60C[j], (Ent *)&p->unk60C[j + 1], 0x18);
        }
        i = 4;
    }
    memcpy((Ent *)&p->unk60C[i], src, 0x12);
    p->unk60C[i].unk14 = id;
    p->unk5E8 |= 0x80;
}
