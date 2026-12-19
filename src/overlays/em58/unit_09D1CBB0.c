/* unit_09D1CBB0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CBB0_em58.
 */
/* em58 0x09D1CBB0: two-step state on +0x1D5. Step 0 clears bit 1 of the flags at
 * +0x410, sets +0x280 to 2, starts motion 12 and sets +0x414 to 5; step 1 runs
 * func_09D1A530_em58 and, once bit 0 of +0xBC is clear, func_09D1B788_em58. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A200_em58(char *p, s32 a1);
extern u8 func_09D1A530_em58(char *p);
extern void func_09D1B788_em58(char *p);

void func_09D1CBB0_em58(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 12, 0, 0);
        func_09D1A200_em58(p, 12);
        *(s32 *)(p + 0x414) = 5;
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09D1B788_em58(p);
        }
        break;
    }
}
