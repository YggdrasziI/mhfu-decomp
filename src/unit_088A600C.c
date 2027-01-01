/* unit_088A600C: 0x088A600C-0x088A6024 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

typedef int s32;

extern void *D_09A0FD80;

s32 func_088A600C(void) {
    return 0;
}

s32 func_088A6014(void *arg0) {
    D_09A0FD80 = arg0;
    return 0;
}
