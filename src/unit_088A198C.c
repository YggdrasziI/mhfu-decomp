/* unit_088A198C: 0x088A198C-0x088A1E70 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_atrac3.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;

extern Unk09A0D260 D_09A0D260[4];
extern s32 D_09A0D254;
extern float D_089B23E8[2];
extern float D_089B23F0[2];
extern float D_089B23F8[2];
extern float D_089B2400[2];
extern float D_089B2408[2];
extern float D_089B2410[2];
extern float D_089B2420[2];
extern float D_089B2428[2];
extern float D_089B2430[2];
extern float D_089B2418;
extern float D_089B241C;
extern float D_089B2438;
extern char D_089B2450[];
extern char D_089B2458[];
extern char D_089B2460[];
extern char D_089B2480[];
extern char D_089B2498[];
extern char D_089B24B4[];
extern int printf(char *, ...);
extern s32 func_088A2498(s32, void *);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern int memset(void *, s32, u32);
extern void func_088A3244(Unk09A0D260_150 *);
extern void func_088A2F88(Unk09A0D260_150 *, Unk09A0D260 *);
extern int func_08897A78(s32, s32, s32);
extern int func_08897B48(s32, s32);
extern int func_08897A08(s32, s32);

Unk09A0D260 *func_088A198C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk09A0D260 *p = 0;
    Unk09A0D260_150 prm;
    s32 tid;
    Unk09A0D260 *e;
    s32 ret;

    e = &D_09A0D260[arg0];
    if (e->unk0 == 1) {
        printf(D_089B2450);
        printf(D_089B2458);
        printf(D_089B2460);
        return e;
    }
    tid = sceKernelCreateThread(D_089B2480, func_088A2498, D_09A0D254, 0x8000, 0, 0);
    if (tid < 0) {
        printf(D_089B2450);
        printf(D_089B2458);
        printf(D_089B2498, tid);
        return 0;
    }
    p = e;
    memset(e, 0, sizeof(Unk09A0D260));
    p->unk4 = tid;
    p->unk8 = -1;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
    p->unk20 = arg0;
    p->unk24 = arg1;
    p->unk28 = 0;
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk38 = 0;
    p->unk3C = 0;
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->unk54 = 0;
    p->unk58 = 0;
    p->unk5C = 0;
    p->unk64 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk6C = 0x7F;
    p->unk70 = (p->unk6C << 15) / 127;
    p->unk74 = 0x40;
    p->unk78 = 0;
    p->unk90 = 0;
    p->unk94 = arg3 / 2;
    p->unk80 = p->unk94 / 2 / 2;
    p->unk7C = p->unk80 - 0x40;
    p->unk84 = 0;
    p->unk88 = 0;
    p->unk8C = 0;
    p->unk98[0] = (Unk09A0D260_98 *)arg2;
    p->unk98[1] = (Unk09A0D260_98 *)(arg2 + arg3 / 2);
    p->unkA0 = 0;
    memset(p->unk98[0], 0, p->unk94);
    memset(p->unk98[1], 0, p->unk94);
    p->unkA4 = 0;
    p->unkA8 = 0;
    p->unkAC = 0;
    memset(p->unkB0, 0, sizeof(p->unkB0));
    p->unk130 = 0;
    p->unk134 = 0;
    p->unk138 = 0;
    p->unk13C = 0;
    p->unk140 = 0;
    p->unk144 = 0;
    p->unk148 = 0;
    p->unk14C = 0;
    func_088A3244(&prm);
    prm.unk0[0] = D_089B23E8[1];
    prm.unk0[1] = D_089B23F0[0];
    prm.unk0[2] = D_089B23F0[1];
    prm.unk0[3] = D_089B23F8[0];
    prm.unk0[4] = D_089B23F8[1];
    prm.unk0[5] = D_089B2400[0];
    prm.unk0[6] = D_089B2400[1];
    prm.unk0[7] = D_089B2408[0];
    prm.unk0[8] = D_089B2408[1];
    prm.unk0[9] = D_089B2410[0];
    prm.unk0[10] = D_089B2410[1];
    prm.unk0[11] = D_089B2418;
    prm.unk0[12] = D_089B241C;
    prm.unk0[13] = D_089B2420[0];
    prm.unk0[14] = D_089B2420[0];
    prm.unk0[15] = D_089B2420[1];
    prm.unk0[16] = D_089B2428[0];
    prm.unk0[17] = D_089B2428[1];
    prm.unk0[18] = D_089B2430[0];
    prm.unk0[19] = D_089B2430[1];
    prm.unk0[20] = D_089B2438;
    func_088A2F88(&prm, p);
    func_08897A78(p->unk24, p->unk70, p->unk70);
    func_08897B48(p->unk24, 0);
    func_08897A08(p->unk24, 0x40);
    ret = sceKernelStartThread(p->unk4, 4, &p);
    if (ret != 0) {
        printf(D_089B2450);
        printf(D_089B2458);
        printf(D_089B24B4, ret);
        return 0;
    }
    p->unk0 = 1;
    return p;
}
