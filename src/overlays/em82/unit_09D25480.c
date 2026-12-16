/* func_09D25480_em82 (em82.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u8 func_08864408(char *, s32, float);
extern s32 func_08864348(char *, s32, float);
extern void func_09AD9B50(char *, s32, s32);
extern void func_09B63D30(char *, char *, s32, s32, s32, u16, s32);
extern void func_09D1D140_em82(char *);

extern char *D_09C18FD0;
extern u16 D_09D329A8_em82;
extern u16 D_09D329AA_em82;

void func_09D25480_em82(char *p) {
    f32 t;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 80.0f) == 0) {
            func_09AD9B50(p, 0x44, 1);
        }
        t = (f32)(u32)D_09D329A8_em82;
        if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
            t *= *(f32 *)(p + 0x4B0);
        }
        if (func_08864348(p + 0x80, 0, t)) {
            func_09B63D30(D_09C18FD0, p, 0x22, 0x1C, 0, D_09D329AA_em82, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
}
