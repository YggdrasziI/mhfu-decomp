/* unit_09D20B80: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B80_em54.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u8 func_09D20960_em54(char *arg0);
extern u8 func_09D20968_em54(char *p);
extern u8 func_09D20A98_em54(char *self);
extern void func_09AC8DE0(char *, char *);

u8 func_09D20B80_em54(char *p) {
    char *q = p + 0x790;
    u8 r = 0;
    s16 *h;

    if (*(u8 *)(p + 0x7E6) != 0) {
        r |= func_09D20960_em54(p);
    }
    if (*(u8 *)(q + 0x57) != 0) {
        r |= func_09D20968_em54(p);
    }
    if (*(u8 *)(q + 0x58) != 0) {
        r |= func_09D20A98_em54(p);
    }
    h = (s16 *)(q + 0x46);
    *h = *h + (s32)*(f32 *)(p + 0x94);
    if ((u32)(*(u8 *)(p + 0x280) - 1) < 2) {
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8DE0(p, q + 0x20);
    }
    return r;
}
