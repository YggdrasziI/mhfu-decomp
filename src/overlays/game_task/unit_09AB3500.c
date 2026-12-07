/* unit_09AB3500: 0x09AB3500-0x09AB3540, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3500_game_task.
 */

/* func_09AB3500_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

typedef struct List {
    void *items[32];
    s8 count;
} List;

void func_09AB3500_game_task(List *list) {
    s32 i;

    for (i = 0; i < 32; i++) {
        list->items[i] = 0;
    }
    list->count = 0;
}
