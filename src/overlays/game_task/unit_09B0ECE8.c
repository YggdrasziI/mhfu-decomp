/* unit_09B0ECE8: 0x09B0ECE8-0x09B0EDB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0ECE8_game_task.
 */

/* func_09B0ECE8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B0ECE8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(s32 *)(p + 0x414) = 0x35;
        if (*(u16 *)(p + 0x324) != 0x3EA) {
            func_09AC5228_game_task(p, 2, 0, 0);
        }
        break;
    case 1:
        switch (*(u16 *)(D_089CC438 + 0x6AF0E)) {
        case 10:
        case 0x14:
            *(s32 *)(p + 0x1F4) += 0x2A0;
            break;
        default:
            *(s32 *)(p + 0x1F4) += 0x2B0;
            break;
        }
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x1F4);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x4B5) = 1;
        }
        break;
    }
}
