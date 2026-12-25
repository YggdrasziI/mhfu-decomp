/* unit_09B3A160: 0x09B3A160-0x09B3A2A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A160_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B3A160_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, s32, u8);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B3A160_game_task(Unk09AC46B0 *p) {
    if (func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk1D6 = 0;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x57, 2, 0);
        break;
    case 1:
        if (func_08864348(6.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 == 0) {
                (p->unk1D6)++;
                func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x27);
            }
        }
        if (func_09AD9A10_game_task((UnkObj_A *)p, 0x80, 0) == 1) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x5A, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        break;
    }
}
