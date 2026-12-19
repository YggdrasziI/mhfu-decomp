/* unit_09D1D6F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D6F8_em17.
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09AD3108(char *p, s32 bit);
extern s32 func_09AC9020(char *o, s16 a1);

void func_09D1D6F8_em17(char *p) {
    char *q = p + 0x790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    *(u8 *)(p + 0x298) = 0;
    *(u8 *)(p + 0x299) = 0;
    r = func_09AC9020(p, 0);
    *(s16 *)(p + 0x2E4) = r;
    *(s16 *)(p + 0x41E) = r;
    *(u8 *)(p + 0x280) = 0;
    *(s16 *)(q + 0x6) = 0;
    *(u8 *)(p + 0x4B6) = 0;
    *(u8 *)(p + 0x52D) = 0;
    *(u8 *)(p + 0x3D0) = 0;
    *(u8 *)(p + 0x300) = 1;
    *(s32 *)(p + 0x638) &= ~0x4000;
    *(s16 *)(q + 0x14) = 0x4000;
    *(s32 *)(q + 0x50) = 0x100;
    *(s32 *)(q + 0x54) = 0x200;
    *(s32 *)(q + 0x58) = 0x100;
    *(s32 *)(q + 0x20) = 0x2000;
    *(s32 *)(q + 0x1C) = 0;
}
