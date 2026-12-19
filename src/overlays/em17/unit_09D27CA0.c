/* unit_09D27CA0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27CA0_em17.
 */
typedef int s32;
typedef unsigned char u8;

s32 func_09D27CA0_em17(char *o, u8 arg1) {
    if (arg1 != 0) {
        return 0;
    }
    return *(u8 *)(o + 0x5B2) >= 1;
}
