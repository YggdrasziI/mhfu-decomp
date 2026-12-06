/* unit_09A8B160: 0x09A8B160-0x09A8B190, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B160_game_task.
 */

typedef int s32;

s32 func_09A8B190_game_task(void *p);

s32 func_09A8B160_game_task(void *p) {
    if (*(s32 *)((char *)p + 0x484) & 0x4000) {
        return func_09A8B190_game_task(p);
    }
    return 0;
}
