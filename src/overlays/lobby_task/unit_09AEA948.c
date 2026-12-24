/* unit_09AEA948: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA948_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 weapon;
    u16 slot[5];
    char pad_0C[0x14];
} Set;

typedef struct {
    char pad_0000[0x4334];
    Set sets[20];
} Box;

extern Unk089CC438 *D_089CC438;

/* Is a box slot used by a saved set? Without flag 1, also take it out of the sets. */
s32 func_09AEA948_lobby_task(char *self, u16 id, s32 flags) {
    Box *box = (Box *)((char *)D_089CC438 + 0x4A0);
    s32 found = 0;
    u32 i;
    u32 j;

    flags &= 1;
    for (i = 0; i < 20; i++) {
        Set *set = &box->sets[i];

        if (set->weapon == id) {
            if (flags == 0) {
                set->weapon = 0xFFFF;
                set->slot[0] = 0xFFFF;
                set->slot[1] = 0xFFFF;
                set->slot[2] = 0xFFFF;
                set->slot[3] = 0xFFFF;
                set->slot[4] = 0xFFFF;
                found = 1;
            } else {
                return 1;
            }
        } else {
            for (j = 0; j < 5; j++) {
                if (set->slot[j] == id) {
                    if (flags == 0) {
                        set->slot[j] = 0xFFFF;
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
