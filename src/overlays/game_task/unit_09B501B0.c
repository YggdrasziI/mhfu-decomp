/* unit_09B501B0: 0x09B501B0-0x09B501F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B501B0_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;

extern void func_09B50068_game_task(Unk09AC46B0 *);

void func_09B501B0_game_task(Unk09AC46B0 *o) {
    o->unk35E = 10;
    o->unk2BA = 10;
    o->unk4B4 = 5;
    switch (o->unk299) {
    case 0:
        func_09B50068_game_task(o);
        break;
    }
}
