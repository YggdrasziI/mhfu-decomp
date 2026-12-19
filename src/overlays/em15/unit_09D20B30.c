/* unit_09D20B30: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B30_em15.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_08864348(float, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E608_em15(char *, u8);
extern u8 func_09D1EB18_em15(char *);
extern void func_09D1EC70_em15(char *);

/* State machine on the byte at +0x1D5. */
void func_09D20B30_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_09D1E608_em15(p, 2);
        break;
    case 1:
        if (func_08864348(38.0f, p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 2;
            func_09D1EB18_em15(p);
        }
        break;
    case 2:
        if (func_09D1EB18_em15(p)) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1EC70_em15(p);
        }
        break;
    }
}
