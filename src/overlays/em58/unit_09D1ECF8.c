/* unit_09D1ECF8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ECF8_em58.
 * Same code as func_09D1EC30_em58 (src/overlays/em58/unit_09D1EC30.c) with other symbols and constants.
 */
/* func_09D1ECF8_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1B748_em58(char *);
extern void func_09D1B788_em58(char *);

void func_09D1ECF8_em58(char *o, s32 flag) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228(o, 0x43, 0, 0);
        if (flag == 0) {
            *(u8 *)(o + 0x280) = 2;
        } else {
            *(u8 *)(o + 0x280) = 0;
        }
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            if (flag == 0) {
                func_09D1B788_em58(o);
            } else {
                func_09D1B748_em58(o);
            }
        }
        break;
    }
}
