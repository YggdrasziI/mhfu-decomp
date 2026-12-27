/* unit_088B03CC: 0x088B03CC-0x088B040C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

typedef unsigned char u8;

char *func_088B03CC(u8 *arg0, u8 *arg1) {
    arg0[1] = arg1[0];
    arg0[0] = arg1[1];
    return (char *)(arg1 + 2);
}

char *func_088B03E4(u8 *arg0, u8 *arg1) {
    arg0[3] = arg1[0];
    arg0[2] = arg1[1];
    arg0[1] = arg1[2];
    arg0[0] = arg1[3];
    return (char *)(arg1 + 4);
}
