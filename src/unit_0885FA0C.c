/* unit_0885FA0C: 0x0885FA0C-0x0885FB54 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08863198(UnkObj_A_80_110_150 *arg0, float *arg1, u32 arg2, short *arg3);
extern void func_088632D8(UnkObj_A_80_110_150 *arg0, float *arg1, float *arg2);

void func_0885FA0C(UnkObj_A_80_110 *node, f32 t, s32 id, s32 flag) {
    UnkObj_A_80_110_150 *s;
    s32 i;

    if ((u8)flag == 0) {
        s = &node->unk150[0];
    } else {
        s = &node->unk150[1];
    }
    if (node->unk114 == id || id == -1) {
        for (i = 0; i < 9; i++) {
            s->unk40[i] = node->unk120[i];
        }
        if (s->unk64 != 0) {
            func_08863198(s, s->unk40, (u32)t, s->unk6C);
        }
        func_088632D8(s, s->unk0, s->unk40);
        if (node->unk14C != 0) {
            func_0885FA0C((UnkObj_A_80_110 *)node->unk14C, t, id, flag);
        }
    }
    if (node->unk148 != 0) {
        func_0885FA0C((UnkObj_A_80_110 *)node->unk148, t, id, flag);
    }
}
