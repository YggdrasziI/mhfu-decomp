/* unit_088972A0: 0x088972A0-0x08897850 (ULES01213)
 *
 * Wrappers of the SAS core (sound mixer): each call first checks that the core is ready.
 * Bounds (hypothesis): 13 functions around the same core (D_08A8B200) and flag (D_08A8B1EC).
 * Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_sas.h"

typedef unsigned int u32;

extern int D_08A8B1EC; /* 1 once the core is ready */
extern Unk08A8B200 D_08A8B200;

extern int __sceSasCore(Unk08A8B200*, void*);
extern int __sceSasInit(Unk08A8B200*, int, int, int, int);
extern int __sceSasSetPitch(Unk08A8B200*, int, int);
extern int __sceSasSetSimpleADSR(Unk08A8B200*, int, int, int);
extern int __sceSasSetVolume(Unk08A8B200*, int, int, int, int, int);
extern int __sceSasSetKeyOn(Unk08A8B200*, int);
extern int __sceSasSetKeyOff(Unk08A8B200*, int);
extern int __sceSasSetVoice(Unk08A8B200*, int, void*, int, int);
extern u32 __sceSasGetEndFlag(Unk08A8B200*);
extern int __sceSasGetOutputmode(Unk08A8B200*);
extern int __sceSasRevVON(Unk08A8B200*, int, int);
extern int __sceSasRevEVOL(Unk08A8B200*, int, int);
extern int __sceSasRevType(Unk08A8B200*, int);
extern int __sceSasRevParam(Unk08A8B200*, int, int);

#define C (&D_08A8B200)
#define CHECK if (D_08A8B1EC == 0) return 0x80420100

/* The output mode of the core, or an error when it is not ready. */
static inline int outputMode(void) {
    if (D_08A8B1EC != 1) return 0x80420100;
    return __sceSasGetOutputmode(C);
}

int func_088972A0(void *b) {
    CHECK;
    if (b == 0) return 0x80420005;
    if ((u32)b & 0x3F) return 0x80420005;
    return __sceSasCore(C, b);
}

int func_088972F8(int grain) {
    int i, r;
    if (D_08A8B1EC != 0) return 0x80420101;
    r = __sceSasInit(C, grain, 0x20, 0, 44100);
    if (r != 0) return r;
    for (i = 0; i < 0x20; i++) {
        if (D_08A8B1EC != 0) __sceSasSetPitch(C, i, 0x1000);
        if (D_08A8B1EC != 0) __sceSasSetSimpleADSR(C, i, 0xF, 0x5FC0);
        if (D_08A8B1EC != 0) __sceSasSetVolume(C, i, 0, 0, 0, 0);
    }
    D_08A8B1EC = 1;
    return 0;
}

int func_088973F8(int v) {
    CHECK;
    return __sceSasSetKeyOn(C, v);
}

int func_08897434(int v) {
    CHECK;
    return __sceSasSetKeyOff(C, v);
}

int func_08897470(int v, int l, int r, int wl, int wr) {
    CHECK;
    return __sceSasSetVolume(C, v, l, r, wl, wr);
}

int func_088974D4(int v, int p) {
    CHECK;
    if (p == 0) return 0x80420012;
    return __sceSasSetPitch(C, v, p);
}

int func_08897524(int v, void *d, int n, int loop) {
    CHECK;
    return __sceSasSetVoice(C, v, d, n, loop);
}

int func_08897580(int v, int a, int b) {
    CHECK;
    return __sceSasSetSimpleADSR(C, v, a, b);
}

u32 func_088975D4(void) {
    if (D_08A8B1EC == 0) return 0;
    return __sceSasGetEndFlag(C);
}

int func_08897610(int a, int b) {
    CHECK;
    if (outputMode() == 1) return 0x80420024;
    return __sceSasRevVON(C, a, b);
}

int func_088976A4(int a, int b) {
    CHECK;
    if (outputMode() == 1) return 0x80420024;
    return __sceSasRevEVOL(C, a, b);
}

int func_08897738(int a) {
    CHECK;
    if (outputMode() == 1) return 0x80420024;
    return __sceSasRevType(C, a);
}

int func_088977BC(int a, int b) {
    CHECK;
    if (outputMode() == 1) return 0x80420024;
    return __sceSasRevParam(C, a, b);
}
