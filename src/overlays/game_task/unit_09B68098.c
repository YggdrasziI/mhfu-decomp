/* unit_09B68098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68098_game_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef float f32;

f32 func_09B68098_game_task(s32 arg0, u16 arg1, f32 x)
{
    switch (arg1) {
    case 0x15:
    case 0x2E:
    case 0x11:
    case 0x2F:
    case 0xE:
    case 0x2B:
    case 0x1A:
    case 0x2C:
    case 0x35:
    case 0x59:
    case 0x4B:
    case 0x51:
        return 1.25f * x;
    }
    return x;
}
