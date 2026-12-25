/* unit_09B09CB0: 0x09B09CB0-0x09B09DB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09CB0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B09CB0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);

extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B09CB0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1, s32 mode);
}

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09B09CB0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1, s32 mode) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x1A, 0, 0);
        break;
    case 1:
        if (mode != 1) {
            if (KEY(80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xF, 0x17, 0, 0xF8E5, 0);
            }
        } else {
            if (KEY(80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xF, 0x17, 1, 0xF8E5, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
