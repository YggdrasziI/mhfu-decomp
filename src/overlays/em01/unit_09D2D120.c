/* unit_09D2D120: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D120_em01.
 */
/* em01 overlay: func_09D2D120_em01 */

void func_09C8A430(void *arg0, int arg1, int arg2, float arg3);

void func_09D2D120_em01(void *arg0)
{
    if (*(unsigned short *)((char *)arg0 + 0x29A) != 0) {
        func_09C8A430(arg0, 11, 0, 1.0f);
    }
}
