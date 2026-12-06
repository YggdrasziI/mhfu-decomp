/* unit_09A87030: 0x09A87030-0x09A87068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87030_game_task.
 */

typedef unsigned char u8;
typedef short s16;

extern void func_09A703A8_game_task(u8 *);

void func_09A87030_game_task(u8 *p)
{
    func_09A703A8_game_task(p);
    *(s16 *)(p + 0x392) = 0;
    *(s16 *)(p + 0x38C) = 0;
    *(s16 *)(p + 0x394) = 0;
    *(s16 *)(p + 0x110E) = 0;
}
