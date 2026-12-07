/* unit_09AD4BD0: 0x09AD4BD0-0x09AD4C80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4BD0_game_task.
 */

/* func_09AD4BD0_game_task (game_task.ovl, ULES01213): adds the velocity at
 * 0x250 to the vector at 0x240, then that vector to the position at 0x200,
 * and clamps the position's y to the ground height (func_09C3DA00).
 * Returns 1 when it was clamped. */
#pragma optimize_for_size off
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09D1A060;
extern f32 func_09C3DA00(void *, Vec *);

s32 func_09AD4BD0_game_task(char *o) {
    f32 h;
    *(f32 *)(o + 0x240) += *(f32 *)(o + 0x250);
    *(f32 *)(o + 0x244) += *(f32 *)(o + 0x254);
    *(f32 *)(o + 0x248) += *(f32 *)(o + 0x258);
    *(f32 *)(o + 0x200) += *(f32 *)(o + 0x240);
    *(f32 *)(o + 0x204) += *(f32 *)(o + 0x244);
    *(f32 *)(o + 0x208) += *(f32 *)(o + 0x248);
    h = func_09C3DA00(D_09D1A060, (Vec *)(o + 0x200));
    if (*(f32 *)(o + 0x204) <= h) {
        *(f32 *)(o + 0x204) = h;
        return 1;
    }
    return 0;
}
