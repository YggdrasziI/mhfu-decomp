/* func_09D22220_em14 (ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CBBE4;
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1FAF0_em14(char *);
extern void func_09D26CA0_em14(char *arg0, s32 arg1, s32 arg2);

void func_09D22220_em14(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 4;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x11, 0, 0x64);
        *(s16 *)(q + 0x66) = 2;
        break;
    case 1:
        if (--*(s16 *)(q + 0x66) == 0) {
            func_08812F90(D_089CBBE4, 5, p);
            *(s16 *)(q + 0x66) = 8;
            func_09D26CA0_em14(p, 0x22, 0x23);
        }
        if (*(u8 *)(p + 0x637) != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1FAF0_em14(p);
            }
        } else {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1FAF0_em14(p);
            }
        }
        break;
    }
}
