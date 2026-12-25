/* unit_09A6E5A8: 0x09A6E5A8-0x09A6E638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E5A8_game_task.
 */
#include "unk_objects.h"

typedef signed short s16;
typedef unsigned char u8;

u8 func_09A6E5A8_game_task(Unk09A652A0 *p)
{
    u8 kind;

    if (p->unk1144 != 0 || p->unk1146 != 0) {
        return 1;
    }
    kind = ((u8 *)p)[0x298];
    if (kind == 2) {
        switch (((u8 *)p)[0x299]) {
        case 0x1B:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
            return 1;
        }
    }
    if (kind == 0) {
        switch (((u8 *)p)[0x299]) {
        case 0x7E:
            return 1;
        }
    }
    return 0;
}
