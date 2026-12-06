/* unit_09A8B328: 0x09A8B328-0x09A8B418, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B328_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_09A8B9F0_game_task(char *p);

void func_09A8B328_game_task(char *p, u16 a, u16 b)
{
    if (*(s8 *)(p + 0x67E) == 0) {
        p[0x1A8] = 0;
        p[0x1A9] = 0;
    } else {
        p[0x1A8] = 1;
        p[0x1A9] = 1;
        if (*(s8 *)(p + 0x67E) > 0) {
            *(u16 *)(p + 0x1B8) = a;
            *(u16 *)(p + 0x1BA) = a + 100;
            *(u16 *)(p + 0x1B0) = *(s8 *)(p + 0x67E);
            *(u16 *)(p + 0x1B2) = *(s8 *)(p + 0x67E);
        } else {
            *(u16 *)(p + 0x1B8) = b;
            *(u16 *)(p + 0x1BA) = b + 100;
            *(u16 *)(p + 0x1B0) = -*(s8 *)(p + 0x67E);
            *(u16 *)(p + 0x1B2) = -*(s8 *)(p + 0x67E);
        }
        if (*(u16 *)(p + 0x1B0) > 100) {
            *(u16 *)(p + 0x1B0) = 100;
        }
        if (*(u16 *)(p + 0x1B2) > 100) {
            *(u16 *)(p + 0x1B2) = 100;
        }
    }
    if (*(u8 *)(p + 0x1E8) == 1 || *(u8 *)(p + 0x1E8) == 5) {
        if (a == 0x3ED) {
            func_09A8B9F0_game_task(p);
        }
    }
}
