/* unit_09BB0E30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0E30_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern char *D_089CC438;

s32 func_09BB0E30_game_task(char *o) {
    if ((s32)(*(u16 *)(o + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 0) {
        return 0;
    }
    if (*(u8 *)(o + 0x298) != 1) {
        return 0;
    }
    switch (*(u8 *)(o + 0x299)) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x24:
    case 0x27:
        if (*(u8 *)(o + 0x1D6) == 0) {
            return 1;
        }
        return 2;
    }
    return 0;
}
