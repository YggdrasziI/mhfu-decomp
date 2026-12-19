/* unit_09D21200: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21200_em54.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC8630(char *, s32, s32);

void func_09D21200_em54(char *p, u8 a1) {
    *(u8 *)(p + 0x280) = 2;
    *(u8 *)(p + 0x4B5) = 1;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch (a1) {
    case 0:
        func_09AC8630(p, 2, 2);
        break;
    case 1:
        func_09AC8630(p, 2, 3);
        break;
    }
}
