/* unit_09AD8848: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8848_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

s32 func_09AD8848_game_task(char *p, u8 a) {
    if ((s32)((*(u32 *)(p + 0x638) & 2) != 0) == 0 || a != 0 || *(u8 *)(p + 0x6DB) == 0) {
        return 1;
    }
    return 0;
}
