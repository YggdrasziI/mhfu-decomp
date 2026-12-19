/* unit_09D24350: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24350_em15.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);

void func_09D24350_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2B, 0, 0);
        }
        break;
    case 2:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
