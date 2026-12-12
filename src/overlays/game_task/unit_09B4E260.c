/* unit_09B4E260: 0x09B4E260-0x09B4E2F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E260_game_task.
 */

/* func_09B4E260_game_task: eases the float at +0x790+0x18 toward +0x14
 * while the byte at +0x280 is 2 (else clears it), integrates +0x10 into
 * +0xC and +0xC into +0x8, adds +0xC * +0x18 to the float at +0x204 and
 * clamps it from below by the float at +0x2CC. Names and structures are
 * hypotheses read from the code.
 */
typedef unsigned char u8;
typedef float f32;

void func_09B4E260_game_task(char *o)
{
    char *s = o + 0x790;

    if (*(u8 *)(o + 0x280) == 2) {
        *(f32 *)(s + 0x18) = *(f32 *)(s + 0x18) + 0.25f * (*(f32 *)(s + 0x14) - *(f32 *)(s + 0x18));
    } else {
        *(f32 *)(s + 0x18) = 0.0f;
    }
    *(f32 *)(s + 0xC) += *(f32 *)(s + 0x10);
    *(f32 *)(s + 0x8) += *(f32 *)(s + 0xC);
    *(f32 *)(o + 0x204) += *(f32 *)(s + 0xC) * *(f32 *)(s + 0x18);
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
