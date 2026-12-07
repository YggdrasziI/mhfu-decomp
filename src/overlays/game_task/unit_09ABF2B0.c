/* unit_09ABF2B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF2B0_game_task.
 */

/* func_09ABF2B0_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern u8 *func_09AB7628_game_task(char *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(char *, u8 *);
extern u8 *func_09AB8938_game_task(char *, u8 *, s32);

u8 *func_09ABF2B0_game_task(char *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (*(s32 *)(self + 0x498) > (s32)(0.3f * (f32)*(s32 *)(self + 0x4A0))) {
            while (1) {
                if (p[0] == 0x21 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x21 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x21, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x21 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x21);
        break;
    case 2:
        break;
    }
    return p;
}
