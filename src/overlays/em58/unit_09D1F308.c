/* unit_09D1F308: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F308_em58.
 */
/* em58 overlay: monster state step, switch on the u8 state at +0x1D5. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern char *D_08A62C7C;
extern char *D_089CBBE4;

extern void func_09AC92B0(char *p, s32 a, s32 b);
extern void func_0886AB7C(char *, char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08813DD8(char *);
extern void func_08813DAC(char *);
extern void func_08813560(char *, s32, char *, s32);
extern void func_09D1A200_em58(char *p, s32 a1);
extern u8 func_09D1A530_em58(char *p);
extern void func_09D1AF88_em58(char *p);
extern void func_09D1B0C0_em58(char *p);

void func_09D1F308_em58(char *p) {
    *(s16 *)(p + 0x2BA) = 5;
    func_09AC92B0(p, 0, 0);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        func_0886AB7C(D_08A62C7C, p);
        *(s32 *)(p + 0x414) = 1;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 8, 0, 0);
            func_09D1A200_em58(p, 0xA);
            *(f32 *)(p + 0x200) = 9674.0f;
            *(f32 *)(p + 0x208) = 10182.0f;
            *(s32 *)(p + 0x1F4) = 0xC000;
            *(f32 *)(p + 0x250) = 0.0f;
            *(f32 *)(p + 0x254) = -10.0f;
            *(f32 *)(p + 0x258) = 0.0f;
        }
        break;
    case 2:
        func_09D1A530_em58(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        func_09D1A530_em58(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 3;
            func_09AC5228(p, 9, 0xA, 0xA);
            func_08865E40(p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1AF88_em58(p);
            *(s32 *)(p + 0x410) &= ~1;
            func_09AC5228(p, 0x3F, 0, 0);
            if (func_08813DD8(D_089CBBE4) > 0) {
                func_08813DAC(D_089CBBE4);
                func_08813560(D_089CBBE4, 0x19, p, 1);
            }
        }
        break;
    case 5:
        func_09D1B0C0_em58(p);
        break;
    }
}
