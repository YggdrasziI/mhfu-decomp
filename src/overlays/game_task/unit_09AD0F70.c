/* unit_09AD0F70: 0x09AD0F70-0x09AD0FA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0F70_game_task.
 */

/* func_09AD0F70_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned int u32;

void func_09AD0F70_game_task(u8 *obj, u8 arg1, u8 arg2)
{
    if (obj[0x53D] > arg2) {
        return;
    }
    obj[0x53D] = arg2;
    obj[0x544] = 1;
    obj[0x545] = arg1;
    *(u32 *)(obj + 0x638) |= 0x10;
}
