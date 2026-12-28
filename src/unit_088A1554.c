/* unit_088A1554: 0x088A1554-0x088A16A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088A1500 and unit_088A16A4.
 */

#include "unk_snddrv.h"

typedef int s32;
typedef unsigned char u8;

extern s32 D_09A0B564;
extern s32 D_09A0B568;
extern Unk09A0C838 *func_0889F4BC(void);
extern Unk09A0C838 *func_0889F4F0(void);
extern Unk09A0C838 *func_0889F444(void);
extern Unk09A0C838 *func_0889F47C(void);
extern s32 func_0889F42C(void);
extern s32 func_0889F438(void);
extern void sceKernelCpuResumeIntr(s32);
extern s32 sceKernelCpuSuspendIntr(void);

/* The answer to the request 0x20000001 (mlSifRpc.c) */
typedef struct Status {
    s32 unk0; /* result */
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 unk10;
    u8 unk11;
} Status;

s32 func_088A1554(Status *arg0) {
    Unk09A0C838 *node;
    s32 temp_a0;
    s32 temp_v1;
    s32 a;
    s32 b;

    a = 0;
    b = 0;
    temp_a0 = D_09A0B564;
    D_09A0B564 = temp_a0 + 1;
    if (temp_a0 == 0) {
        D_09A0B568 = sceKernelCpuSuspendIntr();
    }
    node = func_0889F4BC();
    if (node != 0) {
        do {
            a |= node->unk10->unk8;
            node = func_0889F4F0();
        } while (node != 0);
    }
    if (D_09A0B564 != 0) {
        temp_v1 = D_09A0B564 - 1;
        D_09A0B564 = temp_v1;
        if (temp_v1 == 0) {
            sceKernelCpuResumeIntr(D_09A0B568);
        }
    }
    temp_a0 = D_09A0B564;
    D_09A0B564 = temp_a0 + 1;
    if (temp_a0 == 0) {
        D_09A0B568 = sceKernelCpuSuspendIntr();
    }
    node = func_0889F444();
    if (node != 0) {
        do {
            b |= node->unk10->unk8;
            node = func_0889F47C();
        } while (node != 0);
    }
    if (D_09A0B564 != 0) {
        temp_v1 = D_09A0B564 - 1;
        D_09A0B564 = temp_v1;
        if (temp_v1 == 0) {
            sceKernelCpuResumeIntr(D_09A0B568);
        }
    }
    arg0->unk8 = b;
    arg0->unkC = a;
    arg0->unk10 = func_0889F42C();
    arg0->unk11 = func_0889F438();
    arg0->unk0 = 0;
    return 0;
}
