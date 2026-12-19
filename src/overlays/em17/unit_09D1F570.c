/* unit_09D1F570: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F570_em17.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);
extern s32 func_09ACB798(char *, s32, s32, s32, u8);

void func_09D1F570_em17(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x50, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 2:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 0x51, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 4:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    func_09ACB798(p, 0x20, 0x57, 0x23, 1);
    func_09ACB798(p, 0x11A, 0x20, 0x23, 1);
}
