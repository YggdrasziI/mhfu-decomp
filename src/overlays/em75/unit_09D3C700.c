/* unit_09D3C700: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C700_em75.
 * Same code as func_09D2D120_em01 (src/overlays/em01/unit_09D2D120.c) with other symbols.
 */
/* em01 overlay: func_09D3C700_em75 */

void func_09C8A430(void *arg0, int arg1, int arg2, float arg3);

void func_09D3C700_em75(void *arg0)
{
    if (*(unsigned short *)((char *)arg0 + 0x29A) != 0) {
        func_09C8A430(arg0, 11, 0, 1.0f);
    }
}
