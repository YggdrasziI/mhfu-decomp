/* unit_09AA4C00: 0x09AA4C00-0x09AA4CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4C00_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 *D_089CC438;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA4C00_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 3;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        if (*(u16 *)(p + 0x324) != 1) {
            func_088D5C74(p, 1, 6, 0);
        }
        *(s16 *)(p + 0x5EC) = 0x708;
        break;
    case 1:
    default:
        (*(u16 *)(p + 0x5EC))--;
        if (*(s16 *)(p + 0x5EC) > 0 && (s32)((*(u8 *)(p + 0x5EE) * 140 + D_089CC438)[0x30] != 0) != 0) {
            break;
        }
        func_09A677F8_game_task(p, 0, 2, 0);
        break;
    }
}
