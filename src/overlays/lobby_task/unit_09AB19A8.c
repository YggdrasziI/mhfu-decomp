/* unit_09AB19A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB19A8_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

/* Returns 0 for the kinds 0-4 and 12. */
s32 func_09AB19A8_lobby_task(UnkObj_A *o, u8 kind) {
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 12:
        return 0;
    default:
        return 1;
    }
}
