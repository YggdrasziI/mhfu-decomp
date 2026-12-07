/* unit_09AB3460: 0x09AB3460-0x09AB34A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3460_game_task.
 */

/* func_09AB3460_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

typedef struct Slots {
    s32 ids[32];
    s8 count;
} Slots;

void func_09AB3460_game_task(Slots *s, s32 id) {
    s32 i;

    for (i = 0; i < 32; i++) {
        s32 *p = &s->ids[i];
        if (*p == id) {
            *p = 0;
            s->count--;
        }
    }
}
