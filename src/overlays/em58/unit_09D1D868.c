/* unit_09D1D868: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D868_em58.
 */
/* em58 0x09D1D868: two-step action on the state byte at +0x1D5. Step 0
 * advances, clears bit 1 of the word at +0x410, sets the byte at +0x280 to 2,
 * calls func_09AC5228(p, 0x1E, 0, 0) and func_09D211D0_em58(p); step 1 calls
 * func_09D212C0_em58(p) and func_09D21470_em58(p, 0), then, once bit 0 of the
 * halfword at +0xBC is clear, advances and calls func_09D1B788_em58(p). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1B788_em58(char *p);
extern void func_09D211D0_em58(char *p);
extern void func_09D212C0_em58(char *p);
extern void func_09D21470_em58(char *p, s32 a1);

void func_09D1D868_em58(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x1E, 0, 0);
        func_09D211D0_em58(p);
        break;
    case 1:
        func_09D212C0_em58(p);
        func_09D21470_em58(p, 0);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1B788_em58(p);
        }
        break;
    }
}
