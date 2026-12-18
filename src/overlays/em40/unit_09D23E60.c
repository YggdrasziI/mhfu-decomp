/* func_09D23E60_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;
extern char *D_09C18FD0;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, float);
extern s32 func_08864348(char *, s32, float);
extern void func_09C8A430(float, char *, s32, s32);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09B63D30(char *, char *, s32, s32, s32, u16, u16);
extern void func_09AD9508(char *);
extern void func_09AC8630(char *, s32, s32);
extern void func_09D1CDC8_em40(char *);

#define DEG(a) ((u16)(s32)(0.5f + 65536.0f * (f32)(a) / 360.0f))

void func_09D23E60_em40(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x69, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(p + 0x80, 0, 256.0f) && !func_08864408(p + 0x80, 0, 316.0f) &&
            (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
            func_09C8A430(1.0f, p, 0x1A, 1);
        }
        if (func_08864348(p + 0x80, 0, 78.0f)) {
            s32 t;
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            t = (*(u16 *)(p + 0x322) & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t));
        }
        if (func_08864348(p + 0x80, 0, 120.0f)) {
            s32 t;
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            t = (*(u16 *)(p + 0x322) & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t - 20));
        }
        if (func_08864348(p + 0x80, 0, 164.0f)) {
            s32 t;
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            t = (*(u16 *)(p + 0x322) & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t + 14));
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            if (--*(s8 *)(q + 0x1A) <= 0) {
                func_09D1CDC8_em40(p);
            } else {
                func_09AD9508(p);
                func_09AC8630(p, 3, 0x1B);
            }
        }
        break;
    }
}
