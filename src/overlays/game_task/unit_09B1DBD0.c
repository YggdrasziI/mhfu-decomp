/* unit_09B1DBD0: 0x09B1DBD0-0x09B1DC38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DBD0_game_task.
 */

/* func_09B1DBD0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern void func_09C57BA0(char *, s32);
extern void func_09CA8260(char *);

void func_09B1DBD0_game_task(char *p)
{
    u8 k;

    func_09C57BA0(p, 0);
    k = *(u8 *)(p + 0x1E8);
    if (k == 0x30 || k == 0x56 || k == 0x43 || k == 0x57) {
        func_09CA8260(p);
    }
}
