/* unit_09A8B418: 0x09A8B418-0x09A8B478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B418_game_task.
 */

typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09C556E0(void *, s32, s32, f32 *, s32, s32);

void func_09A8B418_game_task(char *arg0)
{
    s16 v = *(s16 *)(arg0 + 0x672);

    if (v < 1000) {
        *(s16 *)(arg0 + 0x672) = v + 1;
        if (*(s16 *)(arg0 + 0x672) == 60) {
            func_09C556E0(arg0, 9, 0, (f32 *)(arg0 + 0x200), 1, 10);
        }
    } else {
        *(s16 *)(arg0 + 0x672) = 1000;
    }
}
