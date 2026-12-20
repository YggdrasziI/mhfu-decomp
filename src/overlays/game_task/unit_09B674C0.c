/* unit_09B674C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B674C0_game_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09B67338_game_task(char *, char *, s32);

void func_09B674C0_game_task(char *o, char *owner, s32 idx, char *table) {
    *(char **)(o + 0xC8) = table;
    *(u8 *)(o + 0x2A) = 0;
    *(u16 *)(o + 0x28) = 0;
    func_09B67338_game_task(o, owner, idx);
}
