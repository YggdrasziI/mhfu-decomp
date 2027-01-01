/* unit_0888E218: 0x0888E218-0x0888E28C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

char *func_0888E218(Unk089CBBE4_B0 *arg0) {
    Unk089CBBE4_B0_A0_5 *sub = &arg0->unkA0.view5;
    char *target = ((char *)arg0->unkA0.view5.unk50);
    s32 i;

    if (target != 0) {
        for (i = 0; i < 20; i++) {
            if (get_entry(D_09C121B0_game_task, i) == target) {
                return (char *)((UnkObj_A *)target)->unk10;
            }
        }
    }
    sub->unk99 = 1;
    return 0;
}
