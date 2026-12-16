/* unit_09D1F580: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F580_em07.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern void func_09AC5228(char *p, s32 a1, s32 a2, s32 a3);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1EC00_em07(char *p);

void func_09D1F580_em07(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x10, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
