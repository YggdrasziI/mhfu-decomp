/* unit_09B18E80: 0x09B18E80-0x09B18F40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18E80_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B18E80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B18E80_game_task(Unk09AC46B0 *p);
}

void func_09B18E80_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        ((char *)p)[0x280] = 0;
        func_09AC5228_game_task(p, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 12.0f)) {
            func_09B64778_game_task(D_09C18FD0_game_task, p, 5);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
