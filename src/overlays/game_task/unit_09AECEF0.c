/* unit_09AECEF0: 0x09AECEF0-0x09AED070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECEF0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09AECEF0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

extern Unk09C18FD0 *D_09C18FD0_game_task;

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09AECEF0_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2F, 0, 0);
        break;
    case 1:
        if (KEY(78.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x71C);
            if (p->unk1E8 == 8) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0x71C, 0);
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 1, 0x71C, 0);
            }
        }
        if (KEY(80.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x71C);
        }
        if (KEY(82.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x71C);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
