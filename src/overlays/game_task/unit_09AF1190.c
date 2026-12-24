/* unit_09AF1190: 0x09AF1190-0x09AF1220, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1190_game_task.
 */

/* func_09AF1190_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;
extern u8 func_08864348(char *, s32, float);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);

void func_09AF1190_game_task(char *p, s32 frame, s32 id) {
    f32 t = (f32)frame;

    if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, 0, t)) {
        func_08812F90(D_089CBBE4, id, p);
    }
}
