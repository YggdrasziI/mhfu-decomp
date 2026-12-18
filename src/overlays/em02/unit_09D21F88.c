/* unit_09D21F88: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F88_em02.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09B63270(void *, char *, s32);
extern void func_09D1FA78_em02(char *p);
extern void *D_09C18FD0;

void func_09D21F88_em02(char *p) {
    u8 s;

    *(u8 *)(p + 0x4C0) = 5;
    s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 5, 0, 0);
        break;
    case 1:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 7, 0, 0);
            func_09B63270(D_09C18FD0, p, 2);
        }
        break;
    case 2:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 3:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
