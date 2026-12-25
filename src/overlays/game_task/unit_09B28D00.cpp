/* unit_09B28D00: 0x09B28D00-0x09B28E50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B28D00_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B28D00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
s32 func_09B28D00_game_task(Unk089BCB48 *a0, u8 kind);
}

s32 func_09B28D00_game_task(Unk089BCB48 *a0, u8 kind) {
    Unk089BCB48_790 *p = &a0->unk790;
    u8 c;

    switch (kind) {
    case 1:
        return a0->unk613 != 0;
    case 2:
        c = a0->unk1E8;
        if ((c == 0x43 || c == 0x57) && p->unk6D == 0) {
            return 0;
        }
        return 1;
    case 3:
        c = a0->unk1E8;
        if ((c == 0x43 || c == 0x57) &&
            (a0->unk57C[2].unk6 < 2 || p->unk6B >= 2)) {
            return 0;
        }
        return 1;
    case 4:
        c = a0->unk1E8;
        if ((c == 0x43 || c == 0x57) && a0->unk4AE == 0) {
            return 1;
        }
        return 0;
    case 5:
        c = a0->unk1E8;
        if ((c == 0x43 || c == 0x57) && a0->unk57C[2].unk6 < 2) {
            return 0;
        }
        return 1;
    }
    return 0;
}
