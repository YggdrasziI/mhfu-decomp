/* unit_09D2D158: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D158_em01.
 */
/* em01 overlay: func_09D2D158_em01 */

extern char *D_089CC438;

void func_09C8A430(void *arg0, int arg1, int arg2, float arg3);

void func_09D2D158_em01(void *arg0)
{
    if (*(unsigned short *)(D_089CC438 + 0x1C) % 5 == 0) {
        func_09C8A430(arg0, 10, 0, 1.0f);
    }
}
