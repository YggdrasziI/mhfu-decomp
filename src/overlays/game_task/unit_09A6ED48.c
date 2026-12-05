/* unit_09A6ED48: 0x09A6ED48-0x09A6EDE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6ED48_game_task.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern s32 func_088DACA4(char *);

u8 func_09A6ED48_game_task(char *p) {
    if (*(s8 *)(D_089CC438 + 0x6ADE5) != 1) {
        if ((s32)((*(s32 *)(p + 0x614) & 0x8000) != 0) == 1) {
            if ((u8)func_088DACA4(p) == 0) {
                return 0;
            }
        }
    }
    if (*(s32 *)(p + 0x61C) < 10 && (*(u32 *)(p + 0x488) & 0x100)) {
        return 1;
    }
    return 0;
}
