/* unit_09D1F218: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F218_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD7A08(char *, char *, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D1F218_em17(char *p) {
    *(u8 *)(p + 0x4C0) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        *(u8 *)(p + 0x4B6) = 0;
        func_09AD7A08(p, p + 0x200, 0);
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
