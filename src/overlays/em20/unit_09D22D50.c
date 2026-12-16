/* unit_09D22D50: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22D50_em20.
 * Same code as func_09D230B8_em14 (src/overlays/em14/unit_09D230B8.c) with other symbols.
 */
/* func_09D22D50_em20: two-state machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D24E30_em20(char *);

void func_09D22D50_em20(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) |= 2;
        func_09AC5228(p, 0x24, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09D24E30_em20(p);
        }
        break;
    }
}
