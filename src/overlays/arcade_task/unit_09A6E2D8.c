/* unit_09A6E2D8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E2D8_arcade_task.
 * Same code as func_09A63118_game_task (src/overlays/game_task/unit_09A63118.c) with other symbols.
 */
typedef int s32;
typedef unsigned short u16;

void *memcpy(void *, const void *, unsigned int);
extern char *func_09A6E290_arcade_task(void *a0, s32 a1);

char *func_09A6E2D8_arcade_task(void *a0, s32 a1, u16 a2) {
    char *base;
    s32 off;

    base = func_09A6E290_arcade_task(a0, a1);
    if (a2 == 0xFFFF) {
        return 0;
    }
    memcpy(&off, base + a2 * 4, 4);
    if (off == -1) {
        return 0;
    }
    return base + off;
}
