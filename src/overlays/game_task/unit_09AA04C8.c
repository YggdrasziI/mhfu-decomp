/* unit_09AA04C8: 0x09AA04C8-0x09AA0560, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA04C8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA04C8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        *(s32 *)(p + 0x3F4) = 0;
        func_09A6F4C0_game_task(p, 1, 0, 0);
        func_088D5C74(p, 9, 0, 0);
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
    }
}
