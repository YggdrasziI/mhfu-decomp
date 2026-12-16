/* unit_09D21F60: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F60_em14.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1FAF0_em14(char *);

void func_09D21F60_em14(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 4;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 3, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FAF0_em14(p);
        }
        break;
    }
}
