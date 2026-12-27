/* unit_088A4178: 0x088A4178-0x088A43C0 (ULES01213)
 *
 * Bounds (hypothesis): func_088A4178 is a static function defined before its
 * only caller func_088A4344, which keeps a0 live across the call to it (the
 * compiler only does this for a static callee defined earlier in the same
 * file), so the unit runs from func_088A4178 to the end of func_088A4344.
 */

#include "unk_snddrv.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A0E3A0;
extern s32 D_09A0E3B0;
extern s32 D_09A0E3B4;
extern s32 D_09A0E3B8;
extern s32 D_09A0E3BC;
extern s32 D_09A0E3C0;
extern s32 D_09A0E3C4;
extern s32 D_09A0E3C8;
extern Unk09A0E3CC D_09A0E3CC[32];

extern int memset(void *, s32, s32);
extern s32 sceKernelSuspendDispatchThread(void);
extern s32 sceKernelResumeDispatchThread(s32);
extern s32 func_088A3554(void);
extern void func_088A412C(void);
extern void func_088A4408(Unk09A0E3CC *);

void func_088A4344(Unk09A0E3CC *arg0);

static char *func_088A4178(void) {
    return &D_09A0E3A0;
}

void func_088A4184(void) {
    s32 var_s1;
    Unk09A0E3CC *var_s0;

    func_088A412C();
    memset(D_09A0E3CC, 0, sizeof(D_09A0E3CC));
    var_s1 = 0;
    var_s0 = D_09A0E3CC;
    do {
        var_s0->unk6 = var_s1;
        var_s0->unk8 = (s32) (1 << var_s1);
        func_088A4344(var_s0);
        var_s1 += 1;
        var_s0 += 1;
    } while (var_s1 < 0x20);
    memset(&D_09A0E3B0, 0, 0x1C);
    D_09A0E3B0 = -1;
    D_09A0E3B4 = 0;
    D_09A0E3B8 = 0;
    D_09A0E3BC = 0;
    D_09A0E3C0 = 0;
    D_09A0E3C4 = 1;
    D_09A0E3C8 = 0;
}

Unk09A0E3CC *func_088A4248(u32 arg0) {
    if (arg0 >= 0x20U) {
        return 0;
    }
    return &D_09A0E3CC[arg0];
}

void func_088A4280(Unk09A0E3CC *arg0) {
    s32 state;

    if (arg0->unk6 < 0x20) {
        state = sceKernelSuspendDispatchThread();
        arg0->unkC |= 0x4000;
        arg0->unkC &= ~0x8000;
        arg0->unk0 = func_088A3554();
        arg0->unk4 = 0;
        sceKernelResumeDispatchThread(state);
    }
}

void func_088A42F0(Unk09A0E3CC *arg0) {
    s32 state;

    if (arg0->unk6 < 0x20) {
        state = sceKernelSuspendDispatchThread();
        arg0->unkC |= 0x8000;
        arg0->unkC &= ~0x4000;
        sceKernelResumeDispatchThread(state);
    }
}

void func_088A4344(Unk09A0E3CC *arg0) {
    s32 state = sceKernelSuspendDispatchThread();
    arg0->unk10 = 0;
    arg0->unk12 = 0;
    arg0->unk20 = 0;
    arg0->unk22 = 0;
    arg0->unk14 = 0x2000;
    arg0->unk16 = 0x80FF;
    arg0->unk18 = 0x5FC0;
    arg0->unk24 = func_088A4178();
    arg0->unk28 = 0x10;
    arg0->unkC = 0x8C04;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    sceKernelResumeDispatchThread(state);
    func_088A4408(arg0);
}
