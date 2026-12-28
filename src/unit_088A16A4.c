/* unit_088A16A4: 0x088A16A4-0x088A173C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;
typedef unsigned char u8;

typedef struct {
    /* 0x0 */ s32 unk0;
    char pad4[0xE];
    /* 0x12 */ u8 unk12;
} Rec;

extern s32 D_09A0B564;
extern s32 D_09A0B568;
extern void sceKernelCpuResumeIntr(s32);
extern s32 sceKernelCpuSuspendIntr(void);
extern s32 func_088A0820(Unk09A0B5D0_8 *, s32);

s32 func_088A16A4(Rec *arg0, Unk09A0B5D0_8 *arg1) {
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = D_09A0B564;
    D_09A0B564 = temp_a0 + 1;
    if (temp_a0 == 0) {
        D_09A0B568 = sceKernelCpuSuspendIntr();
    }
    arg0->unk12 = func_088A0820(arg1, 0);
    arg0->unk0 = 0;
    if (D_09A0B564 != 0) {
        temp_v1 = D_09A0B564 - 1;
        D_09A0B564 = temp_v1;
        if (temp_v1 == 0) {
            sceKernelCpuResumeIntr(D_09A0B568);
        }
    }
    return arg0->unk0;
}
