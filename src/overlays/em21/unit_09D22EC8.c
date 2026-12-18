/* func_09D22EC8_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, u8, u8);
extern s32 func_08864348(char *, s32, float);
extern void func_09B63E40(char *, char *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E3D8_em21(char *);

extern char *D_09C18FD0;

void func_09D22EC8_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 0, 0);
        func_09AC5228(p, 0x8B, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 114.0f)) {
            if (*(u16 *)(p + 0x274) < 0x6E) {
                func_09B63E40(D_09C18FD0, p, 0x22, 1, 2, 0x149F, 0,
                              (s32)(38.0f * *(float *)(p + 0x4B0)));
            } else if (*(u16 *)(p + 0x274) < 0x78) {
                func_09B63E40(D_09C18FD0, p, 0x22, 1, 2, 0x160B, 0,
                              (s32)(38.0f * *(float *)(p + 0x4B0)));
            } else if (*(u16 *)(p + 0x274) < 0x82) {
                func_09B63E40(D_09C18FD0, p, 0x22, 1, 2, 0x1777, 0,
                              (s32)(38.0f * *(float *)(p + 0x4B0)));
            } else {
                func_09B63E40(D_09C18FD0, p, 0x22, 1, 2, 0x182E, 0,
                              (s32)(38.0f * *(float *)(p + 0x4B0)));
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
