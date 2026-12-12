/* unit_09B14910: 0x09B14910-0x09B14958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14910_game_task.
 */

/* func_09B14910_game_task: calls func_09C57BA0 with kind 0, then
 * func_09AB0BC8_game_task when the byte at +0x1E8 is 0x50. Names and
 * structures are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" void func_09C57BA0(char *, s32);
extern "C" void func_09AB0BC8_game_task(char *);

extern "C" void func_09B14910_game_task(char *o)
{
    func_09C57BA0(o, 0);
    if ((bool)(*(u8 *)(o + 0x1E8) == 0x50) == 1) {
        func_09AB0BC8_game_task(o);
    }
}
