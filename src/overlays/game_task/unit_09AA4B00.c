/* unit_09AA4B00: 0x09AA4B00-0x09AA4C00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4B00_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;

extern void func_088D5C74(char *, s32, s32, s32);
extern u8 func_0884FA5C(char *, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA4B00_game_task(char *p, s32 arg1) {
    *(s16 *)(p + 0x35E) = 3;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (*(u16 *)(p + 0x324) != 1) {
            func_088D5C74(p, 1, 6, 0);
        }
        if (arg1 == 0) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                *(u8 *)(p + 0x552) = 0x3C;
            }
        }
        *(s32 *)(p + 0x414) = 0x3C;
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 1:
    default:
        if (*(u8 *)(p + 0x552) == 0) {
            func_09A677F8_game_task(p, 0, 2, 0);
        }
        break;
    case 2:
        break;
    }
}
