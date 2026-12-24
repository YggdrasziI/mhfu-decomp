/* unit_09B501B0: 0x09B501B0-0x09B501F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B501B0_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;

extern void func_09B50068_game_task(UnkObj_A *);

void func_09B501B0_game_task(char *o) {
    *(s16 *)(o + 0x35E) = 10;
    *(s16 *)(o + 0x2BA) = 10;
    *(u8 *)(o + 0x4B4) = 5;
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09B50068_game_task((UnkObj_A *)o);
        break;
    }
}
