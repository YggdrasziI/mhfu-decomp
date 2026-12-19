/* unit_09D208F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208F8_em17.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char D_09D2DB90_em17[];

extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D208F8_em17(char *p, u8 mode) {
    if (mode == 1) {
        *(u8 *)(p + 0x523) = 1;
        *(u8 *)(p + 0x4B4) = 5;
        *(s16 *)(p + 0x35E) = 5;
        *(s16 *)(p + 0x2BA) = 5;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D2DB90_em17);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2DB90_em17) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            if (mode == 1) {
                func_08865A64(p, 0x20000);
            } else {
                func_08865A9C(p, 0x20000);
                func_09D1E7B8_em17(p);
            }
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            func_08865A9C(p, 0x20000);
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
