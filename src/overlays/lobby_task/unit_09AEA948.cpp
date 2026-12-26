/* unit_09AEA948: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA948_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;

/* Is a box slot used by a saved set? Without flag 1, also take it out of the sets. */
s32 Unk09B22D70_A888::func_09AEA948_lobby_task(u16 id, s32 flags) {
    Unk089CC438_4A0 *box = &D_089CC438->unk4A0;
    s32 found = 0;
    u32 i;
    u32 j;

    flags &= 1;
    for (i = 0; i < 20; i++) {
        Unk089CC438_47D4 *set = &box->unk4334[i];

        if (set->unk0 == id) {
            if (flags == 0) {
                set->unk0 = 0xFFFF;
                set->unk2[0] = 0xFFFF;
                set->unk2[1] = 0xFFFF;
                set->unk2[2] = 0xFFFF;
                set->unk2[3] = 0xFFFF;
                set->unk2[4] = 0xFFFF;
                found = 1;
            } else {
                return 1;
            }
        } else {
            for (j = 0; j < 5; j++) {
                if (set->unk2[j] == id) {
                    if (flags == 0) {
                        set->unk2[j] = 0xFFFF;
                        found = 1;
                        break;
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    return found;
}

}
