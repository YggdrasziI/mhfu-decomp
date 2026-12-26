/* unit_09A794C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A794C8_lobby_task.
 */
#include "unk_task.h"
#include "unk_game.h"

#pragma exceptions off

/* Returns 1 when the byte at +0x6AF18 is -1 and flag 2 is not set. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);

u8 Unk09A0FDC4::func_09A794C8_lobby_task() {
    if (D_089CC438->unk6AF18 == -1 && func_0884FB38(D_089CC438, 2) == 0) {
        return 1;
    }
    return 0;
}

}
