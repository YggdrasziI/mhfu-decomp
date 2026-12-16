/* unit_09D22910: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22910_em54.
 * Same code as func_09D1C8F8_em01 (src/overlays/em01/unit_09D1C8F8.c) with other symbols and constants.
 */
/* func_09D22910_em54 (em01.ovl, ULES01213) */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D211F8_em54(char *, s32, s32);

void func_09D22910_em54(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
