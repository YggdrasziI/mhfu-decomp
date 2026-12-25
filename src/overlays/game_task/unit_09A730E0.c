/* unit_09A730E0: 0x09A730E0-0x09A73130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A730E0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

s16 func_09A730E0_game_task(Unk089BB330 *p)
{
    s16 v;

    if (p->unk11EE != 2) {
        if (((u8 *)p)[0x11E8] == 1) {
            v = 5;
        } else {
            v = 8;
        }
        v = v + p->unk11ED;
    } else if (((u8 *)p)[0x11E8] == 1) {
        v = 11;
    } else {
        v = 12;
    }
    return v;
}
