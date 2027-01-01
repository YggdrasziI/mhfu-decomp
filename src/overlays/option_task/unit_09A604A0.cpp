/* unit_09A604A0: 0x09A604A0-0x09A604F0, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A604A0_option_task.
 */
#include "unk_task.h"
#include "unk_game.h"

/* option_task overlay: compares six signed bytes of a task (+0x29..+0x2E)
 * with the matching bytes of a block of the main game state (+0x6ADD9..). */

typedef int s32;
typedef signed char s8;

extern "C" {
extern Unk089CC438 *D_089CC438;
}

s32 Unk089BAC0C::func_09A604A0_option_task() {
    char *b = (char *)&D_089CC438->unk6ADD8;
    s32 i = 1;

    do {
        if (this->unk28[i] != (s8)b[i]) {
            return 0;
        }
        i++;
    } while (i < 7);
    return 1;
}
