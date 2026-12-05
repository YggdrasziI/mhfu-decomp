/* unit_09A68A70: 0x09A68A70-0x09A68AB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68A70_game_task.
 */

typedef unsigned int u32; typedef int s32;

void func_09A68A70_game_task(char *p) {
    u32 flags = *(u32 *)(p + 0x111C);
    if ((s32)((flags & 8) != 0) == 1 && (*(u32 *)(p + 0x480) & 0x200) != 0x200) {
        *(u32 *)(p + 0x111C) = flags & ~8;
    }
}
