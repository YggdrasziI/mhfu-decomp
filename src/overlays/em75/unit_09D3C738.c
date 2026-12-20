/* unit_09D3C738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C738_em75.
 */
/* func_09D3C738_em75: returns 1 when the monster may act: not below a quarter
 * of its health (types 0x4C and 0x58), not in one of the listed (0x298, 0x299)
 * states, and for type 0x51 with the byte at 0x59A at 4 or more and bit 5 of
 * 0x638 set. Names are hypotheses. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define ST(k) (*(u8 *)(p + 0x298) == 4 && *(u8 *)(p + 0x299) == (k))

s32 func_09D3C738_em75(char *p) {
    if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
        if (*(s16 *)(p + 0x2E4) > (s16)(0.25f * (f32)*(s16 *)(p + 0x41E))) {
            return 0;
        }
    }
    if (!(ST(0xC) || ST(0xD) || ST(0xE) || ST(0x11) || ST(0x12) || ST(0x13) || ST(0x18) || ST(0x1A) ||
          *(u8 *)(p + 0x280) == 2 || *(s8 *)(p + 0x579) != 0)) {
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            if (*(u8 *)(p + 0x59A) > 3 && (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
