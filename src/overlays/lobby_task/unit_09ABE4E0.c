/* unit_09ABE4E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE4E0_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_09ABE4E0_lobby_task(UnkObj_A *o, s32 slot) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_089CC438->unk4A0.unk6974C[i].unk0 != 0 && i != slot &&
            D_089CC438->unk4A0.unk69CFD[i] == D_089CC438->unk4A0.unk69CFD[slot]) {
            *(u8 *)((char *)o + 0x485) |= 2;
            break;
        }
    }
}
