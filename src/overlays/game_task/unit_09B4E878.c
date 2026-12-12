/* unit_09B4E878: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E878_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09B4E870_game_task(char *p);

void func_09B4E878_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B4E870_game_task(p);
        break;
    }
}
