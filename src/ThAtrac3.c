/* ThAtrac3.c: 0x088A173C-0x088A198C (ULES01213), ATRAC3 playback of the sound code
 *
 * File name proven from an earlier build: Monster Hunter Portable 2nd (ULJM05156)
 * keeps its assertions (`assertion "%s" failed: file "%s", line %d`, raised by
 * its function 0x0880B43C with the file, line and expression), and the
 * functions 0x08893550-0x08893934 there pass the string "ThAtrac3.c". Here the
 * same functions follow in the same order, without the assertions:
 * - func_088A173C = MHP2 0x08893550 (creates the semaphore "CsePspATRAC3Proc";
 *   asserts `cs != ((void *)0)`, line 0x57, and `sema_id > 0`, line 0x60);
 * - func_088A177C = MHP2 0x088935D8 (waits on it; `cs != ((void *)0)`,
 *   `*cs != 0`, `iResult==SCE_KERNEL_ERROR_OK`, lines 0x7F-0x84);
 * - func_088A178C = MHP2 0x0889366C (signals it; lines 0x8F-0x94);
 * - func_088A1798, func_088A17D8, func_088A1814, func_088A18B8, func_088A18E8:
 *   identical to MHP2 0x088936FC-0x08893870 (immediates and call targets
 *   masked); func_088A1848 lies between them;
 * - func_088A1914 = MHP2 0x0889389C (`((u32)work & 0x0000003F)==0`, line 0x117).
 * The next function, func_088A198C, starts like MHP2 0x08893934 (`slot<
 * ATRAC3_SLOT_MAX`, `wav_ch<(3)`, lines 0x129-0x12A) but this build adds
 * printf calls to it; it is probably part of the file too (hypothesis) and
 * stays in its own unit. Function names are not known (func_<address>).
 */
#include "unk_atrac3.h"

typedef int s32;

extern int sceAtracReleaseAtracID(s32);
extern int sceAtracSetLoopNum(s32, s32);
extern int memset(void *, s32, s32);
extern s32 sceKernelCreateSema(char *, s32, s32, s32, void *);
extern s32 sceKernelSignalSema(s32, s32);
extern s32 sceKernelWaitSema(s32, s32, void *);
extern char D_089B243C;
extern void (*D_09A0D250)(Unk09A0D260 *);
extern s32 D_09A0D254;
extern char D_09A0D258;
extern char D_09A0D25C;
extern Unk09A0D260 D_09A0D260[4];
extern s32 D_09A0DA70;
extern s32 func_088A407C(void);
void func_088A18B8(void);
s32 func_088A18E8(s32);
extern Unk09A0D260 *func_088A198C(s32, s32, char *, s32);

void func_088A173C(void *arg0) {
    *(s32 *)arg0 = sceKernelCreateSema(&D_089B243C, 0x100, 1, 1, 0);
}

void func_088A177C(void *arg0) {
    sceKernelWaitSema(*(s32 *)arg0, 1, 0);
}

void func_088A178C(void *arg0) {
    sceKernelSignalSema(*(s32 *)arg0, 1);
}

void func_088A1798(Unk09A0D260 *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != -1) {
        sceAtracReleaseAtracID(temp_a0);
        arg0->unk8 = -1;
    }
}

void func_088A17D8(Unk09A0D260 *arg0) {
    sceAtracSetLoopNum(arg0->unk8, 0x7FFFFFFF);
    arg0->unk48 = 1;
    arg0->unk4C = 0;
}

void func_088A1814(Unk09A0D260 *arg0) {
    sceAtracSetLoopNum(arg0->unk8, 0);
    arg0->unk48 = 0;
    arg0->unk4C = 0;
}

void func_088A1848(s32 arg0) {
    func_088A173C(&D_09A0D25C);
    func_088A173C(&D_09A0D258);
    func_088A177C(&D_09A0D258);
    func_088A18B8();
    func_088A18E8(0x7F);
    func_088A407C();
    func_088A178C(&D_09A0D258);
    D_09A0D254 = arg0;
}

void func_088A18B8(void) {
    memset(D_09A0D260, 0, sizeof(D_09A0D260));
    D_09A0D250 = 0;
}

s32 func_088A18E8(s32 arg0) {
    s32 old = D_09A0DA70;

    if (arg0 < 0) {
        arg0 = 0;
    }
    if (arg0 > 0x7F) {
        arg0 = 0x7F;
    }
    D_09A0DA70 = arg0;
    return old;
}

Unk09A0D260 *func_088A1914(s32 arg0, s32 arg1, char *arg2, s32 arg3) {
    Unk09A0D260 *temp_s0;

    func_088A177C(&D_09A0D258);
    temp_s0 = func_088A198C(arg0, arg1, arg2, arg3);
    func_088A178C(&D_09A0D258);
    return temp_s0;
}
