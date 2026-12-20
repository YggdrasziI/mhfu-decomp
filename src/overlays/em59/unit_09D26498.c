/* unit_09D26498: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26498_em59.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

s32 func_09D26498_em59(char *p) {
    if (*(u8 *)(p + 0x280) != 2 && *(s16 *)(p + 0x2E4) <= (s16)(0.3 * *(s16 *)(p + 0x41E)) &&
        *(s8 *)(p + 0x579) == 0) {
        return 1;
    }
    return 0;
}
