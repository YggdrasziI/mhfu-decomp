/* unit_09D2E410: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E410_em54.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

s32 func_09D2E410_em54(char *p) {
    if (*(u8 *)(p + 0x280) != 2 && *(u8 *)(p + 0x280) != 1) {
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            if (*(s16 *)(p + 0x2E4) <= (s16)(0.3f * *(s16 *)(p + 0x41E)) && *(s8 *)(p + 0x579) == 0) {
                return 1;
            }
        } else {
            if (*(s16 *)(p + 0x2E4) <= (s16)(0.4f * *(s16 *)(p + 0x41E)) && *(s8 *)(p + 0x579) < 2) {
                return 1;
            }
        }
    }
    return 0;
}
