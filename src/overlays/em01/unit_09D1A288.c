/* unit_09D1A288: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A288_em01.
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09AD3108(char *p, s32 bit);
extern void func_09AC8EE0(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(char *o, s16 a1);

void func_09D1A288_em01(char *p) {
    char *q = p + 0x790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    func_09AC8EE0(p, 1, 0, 0);
    *(u8 *)(p + 0x280) = 0;
    *(s16 *)(q + 0x6) = 0;
    r = func_09AC9020(p, 0);
    *(s16 *)(p + 0x2E4) = r;
    *(s16 *)(p + 0x41E) = r;
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 0;
    *(s16 *)(p + 0x76A) = 0x4000;
    *(s32 *)(q + 0x50) = 0x100;
    *(s32 *)(q + 0x54) = 0x200;
    *(s32 *)(q + 0x58) = 0x100;
    *(s32 *)(q + 0x20) = 0x2000;
    *(s32 *)(q + 0x1C) = 0;
    *(u8 *)(p + 0x300) = 1;
    *(s32 *)(p + 0x638) &= ~0x4000;
}
