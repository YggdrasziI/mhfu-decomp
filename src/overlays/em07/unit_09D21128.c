/* unit_09D21128: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21128_em07.
 * Same code as func_09D26120_em02 (src/overlays/em02/unit_09D26120.c) with other symbols.
 */
/* func_09D21128_em07 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09D1EC00_em07(char *p);

void func_09D21128_em07(char *p) {
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 5;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09D1EC00_em07(p);
        }
        break;
    }
}
