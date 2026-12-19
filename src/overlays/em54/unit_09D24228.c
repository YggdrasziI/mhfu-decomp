/* unit_09D24228: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24228_em54.
 */
/* func_09D24228_em54: landing state machine on the byte at +0x1D5 (states 0 to 2). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern s32 func_08864408(f32, char *, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D211F8_em54(char *, s32, s32);

void func_09D24228_em54(char *p, s32 arg1) {
    char *q = p + 0x790;
    f32 d;
    f32 v;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 0xB, 0, 0);
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        d = *(f32 *)(p + 0x204) - (1000.0f + *(f32 *)(p + 0x2CC));
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && (v < -200.0f) ^ 1);
        }
        *(u8 *)(q + 0x49) = 0;
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        if (*(f32 *)(p + 0x2CC) >= *(f32 *)(p + 0x204)) {
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 && 0.0f == *(f32 *)(p + 0x244)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x11, 0, 0);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            *(u8 *)(p + 0x280) = 0;
            func_08812F90(D_089CBBE4, 1, p);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        break;
    case 2:
        if (arg1 == 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = st + 1;
                func_09D211F8_em54(p, 0, 0);
            }
        } else if ((u8)func_08864408(146.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
