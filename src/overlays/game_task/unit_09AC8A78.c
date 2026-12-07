/* unit_09AC8A78: 0x09AC8A78-0x09AC8AF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8A78_game_task.
 */

/* func_09AC8A78_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_09ABAA90_game_task(u8 *p);

void func_09AC8A78_game_task(u8 *p) {
    if ((s32)((*(s32 *)(p + 0x638) & 0x10) != 0) != 0) {
        *(s8 *)(p + 0x4B5) = 0;
        *(s32 *)(p + 0x638) &= ~0x10;
        *(s8 *)(p + 0x4C1) = 0;
        *(s16 *)(p + 0x778) = 0;
        *(s16 *)(p + 0x500) = 0;
        *(s32 *)(p + 0x4CC) = func_09ABAA90_game_task(p);
        *(s8 *)(p + 0x534) = -1;
        *(s8 *)(p + 0x535) = -1;
        *(s8 *)(p + 0x53B) = -1;
        *(s8 *)(p + 0x53A) = -1;
        *(u16 *)(p + 0x540) = 0xFFFF;
        *(u16 *)(p + 0x53E) = 0xFFFF;
    }
}
