/* unit_09D1DB28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DB28_em58.
 */
/* em58 0x09D1DB28: three-step action on the state byte at +0x1D5. Step 0
 * advances, clears bit 1 of the word at +0x410, sets the byte at +0x280 to 2,
 * calls func_09AC5228(p, 0x24, 0, 0), sets the timer at +0x414 to 450 and calls
 * func_09D211D0_em58(p). Step 1 calls func_09D212C0_em58(p); when
 * func_08864348(p + 0x80, 0, 170.0f) is non-zero, kind 0 calls
 * func_08813024(D_089CBBE4, 2, p, 2) and kind 1 counts the byte at +0x791 up to
 * 10 (if the byte at +0x6DB is set), copies it to D_089CC438 + 0x38F and calls
 * func_09D20FE8_em58(p); at the end of the timer it advances and calls
 * func_09AC5228(p, 0x25, 0, 0). Step 2 waits for bit 0 of the halfword at +0xBC
 * to clear, then advances and calls func_09D1B788_em58(p). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

extern char *D_089CBBE4;
extern char *D_089CC438;
extern s32 D_08A62C7C;

extern void func_08813024(char *, s32, char *, s8);
extern s32 func_08864348(char *, s32, f32);
extern void func_08869564(s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1B788_em58(char *p);
extern void func_09D20FE8_em58(char *p);
extern void func_09D211D0_em58(char *p);
extern void func_09D212C0_em58(char *p);

void func_09D1DB28_em58(char *p, s32 kind) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x24, 0, 0);
        *(s32 *)(p + 0x414) = 450;
        func_09D211D0_em58(p);
        break;
    case 1:
        func_09D212C0_em58(p);
        if (func_08864348(p + 0x80, 0, 170.0f) != 0) {
            if (kind == 0) {
                func_08813024(D_089CBBE4, 2, p, 2);
            } else if (kind == 1) {
                if (*(u8 *)(p + 0x6DB) != 0 && *(s8 *)(q + 1) < 10) {
                    (*(s8 *)(q + 1))++;
                    if (*(s8 *)(q + 1) >= 10) {
                        func_08869564(D_08A62C7C);
                    }
                    D_089CC438[0x38F] = *(s8 *)(q + 1);
                }
                func_09D20FE8_em58(p);
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228(p, 0x25, 0, 0);
        }
        break;
    case 2:
        func_09D212C0_em58(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1B788_em58(p);
        }
        break;
    }
}
