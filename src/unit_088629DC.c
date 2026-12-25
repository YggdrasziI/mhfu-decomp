/* unit_088629DC: 0x088629DC-0x08862BB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_088629DC: sets the colour bytes 4-6 of every material of one group. */

#include "unk_model.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_088629DC(UnkObj_A_50 *part, u16 arg1, u8 r, u8 g, u8 b) {
    u8 *ids;
    s32 n;
    s32 i;
    UnkObj_A_50_8 *m;

    ids = func_08862768(part->unk0, arg1, 0);
    n = (u8) func_08862748(part->unk0, arg1);
    for (i = 0; i < n; i++) {
        m = &part->unk8[ids[i]];
        m->unk4[0] = r;
        m->unk4[1] = g;
        m->unk4[2] = b;
    }
}
