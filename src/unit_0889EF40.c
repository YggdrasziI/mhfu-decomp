/* unit_0889EF40: 0x0889EF40-0x0889F018 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_0889EF20 and flRsVTimer.c.
 */

#include "unk_msg.h"
#include "unk_snddrv.h"

extern s32 sceKernelCreateVTimer(const char *, void *);
extern s32 sceKernelSetVTimerHandlerWide(s32, long long, void *, void *);
extern int printf(char *, ...);
extern s32 func_0889F03C(s32, s32, s32, Unk09A0B5B0 *);
extern Unk09A0B5B0 D_09A0B5B0;
extern char D_089B20A0;
extern char D_089B20B0;
extern char D_089B20B8;
extern char D_089B20C0;

typedef struct SceKernelVTimerOptParam {
    u32 size;
} SceKernelVTimerOptParam;

s32 func_0889EF40(void) {
    SceKernelVTimerOptParam opt = { 0 };

    D_09A0B5B0.unk0 = 0;
    D_09A0B5B0.unk4 = 0;
    D_09A0B5B0.unk8 = 0;
    D_09A0B5B0.unk0 = sceKernelCreateVTimer(&D_089B20A0, &opt);
    if (D_09A0B5B0.unk0 < 0) {
        printf(&D_089B20B0);
        printf(&D_089B20B8);
        printf(&D_089B20C0, D_09A0B5B0.unk0);
        return 0x80000018;
    }
    D_09A0B5B0.unk4 = 0x411A;
    D_09A0B5B0.unk8 = 0;
    sceKernelSetVTimerHandlerWide(D_09A0B5B0.unk0, 0, func_0889F03C, &D_09A0B5B0);
    return D_09A0B5B0.unk0;
}
