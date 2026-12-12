/* unit_09B58730: func_09B58730_game_task, overlay game_task.ovl (ULES01213)
 * When the u16 at +0x324 is 0x3E9, tests func_08864348 on +0x80 with the
 * three floats of D_09BF6860_game_task (a value of 2 scaled by the float at
 * +0x4B0 when that is not 1); each hit restarts a 0x22-step counter in the
 * block at +0x790. While that counter runs, moves the float at +0x204.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#pragma optimize_for_size off

extern f32 D_09BF6860_game_task[];
extern u8 func_08864348(float, char *, s32);

void func_09B58730_game_task(char *p) {
    char *q = p + 0x790;
    s16 i;
    f32 f;

    if (*(u16 *)(p + 0x324) == 0x3E9) {
        for (i = 0; i < 3; i++) {
            f = D_09BF6860_game_task[i];
            if (*(f32 *)(p + 0x4B0) != 1.0f && f == 2.0f) {
                f *= *(f32 *)(p + 0x4B0);
            }
            if (func_08864348(f, p + 0x80, 0) != 0) {
                *(s16 *)(q + 0x4A) = 0x22;
                *(f32 *)(q + 0x40) = 14.0f;
                *(f32 *)(q + 0x44) =
                    -(*(f32 *)(q + 0x40) / (f32)(*(s16 *)(q + 0x4A) / 2));
                (*(s16 *)(q + 0x4A))++;
            }
        }
        if (*(s16 *)(q + 0x4A) > 0) {
            (*(s16 *)(q + 0x4A))--;
            if (*(f32 *)(p + 0x204) <= 800.0f + *(f32 *)(q + 0x24)) {
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x204) + *(f32 *)(q + 0x40);
                *(f32 *)(q + 0x40) = *(f32 *)(q + 0x40) + *(f32 *)(q + 0x44);
            } else {
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x204) - *(f32 *)(q + 0x40);
            }
        }
    }
}
