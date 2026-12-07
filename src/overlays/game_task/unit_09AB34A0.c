/* unit_09AB34A0: 0x09AB34A0-0x09AB3500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB34A0_game_task.
 */

/* func_09AB34A0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

typedef struct List {
    void *items[32];
    s8 count;
} List;

s32 func_09AB34A0_game_task(List *list, void *item) {
    s32 i;

    if (list->count >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (list->items[i] == 0) {
            list->items[i] = item;
            list->count++;
            return 1;
        }
    }
    return 0;
}
