/* unit_09D25270: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25270_em17.
 * Same code as func_09D24A30_em14 (src/overlays/em14/unit_09D24A30.c) with other symbols.
 */
/* func_09D25270_em17 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09D1E7B8_em17(char *);

void func_09D25270_em17(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E7B8_em17(o);
        }
        break;
    }
}
