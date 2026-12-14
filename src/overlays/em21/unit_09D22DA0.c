/* unit_09D22DA0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DA0_em21.
 * Same code as func_09D22690_em21 (src/overlays/em21/unit_09D22690.c) with other symbols and constants.
 */
/* func_09D22DA0_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, s32, s32);
extern s32 func_08864348(char *, s32, float);
extern void func_09B63E40(char *, char *, s32, s32, s32, s32, s32, s32);
extern void func_09D28560_em21(char *, float);
extern void func_09D1E418_em21(char *);

extern char *D_09C18FD0;

void func_09D22DA0_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x75, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 114.0f)) {
            func_09B63E40(D_09C18FD0, p, 0x22, 1, 0, 0xE39, 0,
                          (s32)(46.0f * *(float *)(p + 0x4B0)));
        }
        if (func_08864348(p + 0x80, 0, 30.0f)) {
            func_09D28560_em21(p, 8.0f);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
