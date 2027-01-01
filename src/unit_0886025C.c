/* unit_0886025C: 0x0886025C-0x08860328 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern f32 func_0886364C(UnkObj_A_80_110_150 *arg0, char *arg1);

f32 func_0886025C(UnkObj_A_80_110 *arg0, char *arg1) {
    f32 max = 0.0f;
    UnkObj_A_50_0 *a = (UnkObj_A_50_0 *)arg1;
    UnkObj_A_50_0 *p;
    UnkObj_A_50_0 *q;
    u32 i;
    u32 j;
    f32 v;
    p = (UnkObj_A_50_0 *)(arg1 + 0x14);
    for (i = 0; i < (u32)a->unk4; i++) {
        q = (UnkObj_A_50_0 *)((char *)&p->unkC);
        for (j = 0; j < (u32)p->unk4; j++) {
            v = func_0886364C(&arg0->unk150[0], (char *)q);
            if (v > max) {
                max = v;
            }
            q = (UnkObj_A_50_0 *)((char *)q + q->unk8);
        }
        p = (UnkObj_A_50_0 *)((char *)p + p->unk8);
    }
    return max;
}
