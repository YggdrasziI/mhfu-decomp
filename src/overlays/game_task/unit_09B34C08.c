/* unit_09B34C08: 0x09B34C08-0x09B34D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34C08_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

#pragma optimize_for_size off

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09C79370(UnkObj_A *, u8, u8, float);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

void func_09B34C08_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x56, 0, 0);
        break;
    case 1:
        if (func_08864348(128.0f, &p->unk80, 0) != 0) {
            func_09C79370((UnkObj_A *)p, 5, 1, 0.4f * p->unk220);
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x22);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x57, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
