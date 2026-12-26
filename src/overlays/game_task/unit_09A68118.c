/* unit_09A68118: 0x09A68118-0x09A681B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68118_game_task.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern u8 D_09BB74F0_game_task[];
extern u8 D_09BB74F1_game_task[];

void func_09A68118_game_task(Unk09A652A0 *p) {
    p->unk10F0 = D_09BB74F0_game_task[p->unk1E8 * 2];
    p->unk10F1 = D_09BB74F1_game_task[p->unk1E8 * 2];
    if (p->unk1E8 == 7 && p->unk610 != 0) {
        p->unk10F0 = 0x70;
    }
    if (p->unk1E8 == 3 && (s32)((p->unk111C & 0x20) != 0) == 1) {
        p->unk10F0 = 0x70;
        p->unk10F1 = 0x51;
    }
}
