/* unit_09D1EBB8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EBB8_em17.
 * Same code as func_09D1EA70_em17 (src/overlays/em17/unit_09D1EA70.c) with other symbols and constants.
 */
/* func_09D1EBB8_em17 (em17.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D1EBB8_em17(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x67, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = s + 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
