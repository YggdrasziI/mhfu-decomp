/* unit_09D208F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208F0_em54.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_08865E40(char *);

void func_09D208F0_em54(char *p, u8 mode) {
    char *s;

    *(u8 *)(p + 0x7E6) = 0;
    *(u8 *)(p + 0x7E7) = 0;
    *(u8 *)(p + 0x7E8) = 0;
    *(u8 *)(p + 0x796) = mode;
    s = p + 0x790;
    switch (*(u8 *)(p + 0x796)) {
    case 0:
        *(u8 *)(s + 0x57) = 1;
        *(s16 *)(s + 0x46) = 0x30;
        break;
    case 1:
        *(u8 *)(s + 0x57) = 1;
        *(u8 *)(s + 0x58) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    case 2:
        *(u8 *)(s + 0x57) = 1;
        *(u8 *)(s + 0x58) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    }
    func_08865E40(p);
}
