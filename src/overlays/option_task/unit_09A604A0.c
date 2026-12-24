/* unit_09A604A0: 0x09A604A0-0x09A604F0, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A604A0_option_task.
 */
#include "unk_game.h"

/* option_task overlay: compares six signed bytes of a task (+0x29..+0x2E)
 * with the matching bytes of a block of the main game state (+0x6ADD9..). */
typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;

s32 func_09A604A0_option_task(char *p) {
    char *b = (char *)D_089CC438 + 0x6ADD8;
    s32 i = 1;

    do {
        if ((s8)p[0x28 + i] != (s8)b[i]) {
            return 0;
        }
        i++;
    } while (i < 7);
    return 1;
}
