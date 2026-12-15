/* unit_09B08518: 0x09B08518-0x09B085A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08518_game_task.
 */

/* func_09B08518_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B08518_game_task(char *o, s32 arg1) {
    *(s32 *)(o + 0x4B0) = 0x3F99999A;
    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x2BA) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3F4) {
            func_09AC5228_game_task(o, 0xC, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x4B5) = 1;
        }
        break;
    }
}
