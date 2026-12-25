/* unit_09A757E8: 0x09A757E8-0x09A758C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A757E8_game_task.
 */
#include "unk_objects.h"

typedef unsigned long long u64;
typedef int s32;

s32 func_09A757E8_game_task(Unk09A652A0 *p) {
    u64 f = p->unk11E0;
    if (f & 0x400) {
        return 1;
    }
    if (f & 0x800) {
        return 2;
    }
    if (f & 0x1000) {
        return 3;
    }
    if (f & 0x2000) {
        return 4;
    }
    if (f & 0x4000) {
        return 5;
    }
    if (f & 0x8000) {
        return 6;
    }
    if (f & 0x10000) {
        return 7;
    }
    if (f & 0x20000) {
        return 8;
    }
    return 0;
}
