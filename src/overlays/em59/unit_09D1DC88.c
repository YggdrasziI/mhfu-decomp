/* unit_09D1DC88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DC88_em59.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08865CB8(char *, s32, s32);

s32 func_09D1DC88_em59(char *p) {
    if (*(u8 *)(p + 0x298) == 5 || func_08865CB8(p, 6, 1) != 0 || func_08865CB8(p, 6, 2) != 0) {
        return 1;
    }
    return 0;
}
