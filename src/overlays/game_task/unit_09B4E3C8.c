/* unit_09B4E3C8: 0x09B4E3C8-0x09B4E4C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E3C8_game_task.
 * Clamps each component of the vector at 0x240 to the limit given in
 * `lim`, keeping its sign, and clears the matching component at 0x250
 * when it clamps (names are hypotheses).
 */

typedef int s32;
typedef float f32;

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B4E3C8_game_task (game_task.ovl, ULES01213) */
void func_09B4E3C8_game_task(char *o, f32 *lim) {
    if (vfabs(*(f32 *)(o + 0x240)) > lim[0]) {
        *(f32 *)(o + 0x240) = (*(f32 *)(o + 0x240) > 0.0f) ? lim[0] : -lim[0];
        *(s32 *)(o + 0x250) = 0;
    }
    if (vfabs(*(f32 *)(o + 0x244)) > lim[1]) {
        *(f32 *)(o + 0x244) = (*(f32 *)(o + 0x244) > 0.0f) ? lim[1] : -lim[1];
        *(s32 *)(o + 0x254) = 0;
    }
    if (vfabs(*(f32 *)(o + 0x248)) > lim[2]) {
        *(f32 *)(o + 0x248) = (*(f32 *)(o + 0x248) > 0.0f) ? lim[2] : -lim[2];
        *(s32 *)(o + 0x258) = 0;
    }
}
