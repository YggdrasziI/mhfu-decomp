/* unit_09D20CE8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20CE8_em54.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_08A62C7C;

extern u8 func_0887276C(char *, u8);
extern void func_088727CC(char *arg0, char *arg1);
extern s32 func_09AD7708(char *p, unsigned short arg1);
extern void func_09AD3108(char *p, s32 bit);
extern void func_09AC8EE0(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(char *o, s16 a1);

void func_09D20CE8_em54(char *p) {
    char *q = p + 0x790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AC8EE0(p, 1, 0, 0);
    *(u8 *)(p + 0x280) = 0;
    *(s16 *)(q + 0x44) = 0;
    *(u8 *)(q + 0x4A) = 0;
    if ((u8)func_0887276C(D_08A62C7C, *(u8 *)(p + 0x1E8)) == 0xFF) {
        r = func_09AC9020(p, 0);
        *(s16 *)(p + 0x2E4) = r;
        *(s16 *)(p + 0x41E) = r;
    } else {
        func_088727CC(D_08A62C7C, p);
    }
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 0;
    *(s16 *)(p + 0x76A) = 0x4000;
    *(u8 *)(p + 0x492) = 0;
    *(u8 *)(q + 0x42) = 0;
    *(s32 *)(q + 0x30) = 0x100;
    *(s32 *)(q + 0x34) = 0x200;
    *(s32 *)(q + 0x38) = 0x100;
    *(s32 *)(q + 0x0) = 0x2000;
    *(s32 *)(q + 0x4C) = 0;
    if ((u8)func_09AD7708(p, 2) == 0) {
        *(u8 *)(p + 0x300) = 1;
        *(s32 *)(p + 0x638) &= ~0x4000;
    } else {
        *(u8 *)(p + 0x300) = 0;
        *(s32 *)(p + 0x638) |= 0x4000;
        *(u8 *)(p + 0x2B8) |= 1;
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            *(u8 *)(p + 0x579) = 1;
        } else {
            *(u8 *)(p + 0x579) = 2;
        }
    }
}
