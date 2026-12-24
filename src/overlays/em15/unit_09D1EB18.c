/* unit_09D1EB18: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EB18_em15.
 */
/* func_09D1EB18_em15 (em15.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D1E730_em15(char *);
extern u8 func_09D1E900_em15(char *);
extern u8 func_09D1EA30_em15(char *);
extern void func_09AC8DE0(char *, char *);

u8 func_09D1EB18_em15(char *p) {
    char *s = p + 0x790;
    u8 r = 0;
    s16 *h;

    if (*(u8 *)(p + 0x794) != 0) {
        r = func_09D1E730_em15(p);
    }
    if (*(u8 *)(s + 5) != 0) {
        r |= func_09D1E900_em15(p);
    }
    if (*(u8 *)(s + 6) != 0) {
        r |= func_09D1EA30_em15(p);
    }
    h = (s16 *)(s + 8);
    *h = *h + (s32)*(f32 *)(p + 0x94);
    if (*(u8 *)(p + 0x280) == 2) {
        *(s32 *)(s + 0x20) = 0;
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8DE0(p, s + 0x20);
    }
    return r;
}
