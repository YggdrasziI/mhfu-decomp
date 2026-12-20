/* unit_09D2C348: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C348_em75.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;


extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D26230_em75(char *, u8);

void func_09D2C348_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F7) {
            func_09AC5228(p, 0xF, 0, 0);
        }
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        break;
    case 1:
        func_09AC8CF8(p, s + 0x40);
        if (--*(s32 *)(p + 0x414) <= 0 ||
            *(f32 *)(p + 0x204) > 1000.0f + *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
