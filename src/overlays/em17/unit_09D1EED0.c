/* unit_09D1EED0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EED0_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC73B0(char *, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D1EED0_em17(char *p) {
    *(u8 *)(p + 0x4B6) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6B, 0, 0);
        func_09AC73B0(p, 1);
        *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) & 3) * 300;
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
