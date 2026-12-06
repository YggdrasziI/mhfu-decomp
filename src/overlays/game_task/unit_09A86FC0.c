/* unit_09A86FC0: 0x09A86FC0-0x09A86FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86FC0_game_task.
 */

typedef unsigned short u16;

extern void func_09CB24D0(void *);

void func_09A86FC0_game_task(char *a0)
{
    if (*(u16 *)(a0 + 0x424) & 0x800) {
        func_09CB24D0(a0);
    }
}
