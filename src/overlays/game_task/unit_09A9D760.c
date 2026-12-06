/* unit_09A9D760: 0x09A9D760-0x09A9D828, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9D760_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_09AA6000_game_task(char *);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A9D760_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_088D5C74(p, 0x1A, 6, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        break;
    case 1:
        if (!(u8)func_09AA6000_game_task(p)) {
            func_09A677F8_game_task(p, 0, 8, 0);
        }
        break;
    case 2:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 8, 0);
        }
        break;
    }
}
