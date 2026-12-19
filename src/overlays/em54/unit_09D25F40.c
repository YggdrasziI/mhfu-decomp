/* unit_09D25F40: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25F40_em54.
 */
/* func_09D25F40_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5 (states 0 and 1). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09C9BF10(char *e, s32 b, s32 c, s32 d, f32 f);
extern void func_09D2E2E0_em54(char *, s32);
extern void func_09D213D0_em54(char *, s32, s32, s32, s32, s32);
extern void func_09D211F8_em54(char *, s32, s32);

void func_09D25F40_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2E, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            if (func_08864348(74.0f, p + 0x80, 0) != 0) {
                func_09C9BF10(p, 0xA, 0, 0, 1.0f);
                func_09D2E2E0_em54(p, 0x1B);
            }
            if (func_08864348(78.0f, p + 0x80, 0) != 0) {
                func_09D213D0_em54(p, 0x25, 0, 0, 0, 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
