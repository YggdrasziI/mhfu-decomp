/* unit_09D1CA48: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CA48_em58.
 */
/* func_09D1CA48_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(char *p, s32 a1);
extern void func_09D1A530_em58(char *p);
extern void func_09D1B788_em58(char *p);

void func_09D1CA48_em58(char *p, s32 arg1) {
    char *s;

    s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 6, 0, 0);
        func_09D1A200_em58(p, 5);
        if (arg1 != 0) {
            *(u8 *)(s + 0x48) = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
