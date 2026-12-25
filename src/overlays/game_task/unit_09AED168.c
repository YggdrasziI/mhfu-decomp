/* unit_09AED168: 0x09AED168-0x09AED470, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED168_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09AED168_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
extern void func_09AF18D8_game_task(UnkObj_A *, float);

extern Unk09C18FD0 *D_09C18FD0_game_task;

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09AED168_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x74, 0, 0);
        p->unk280 = 4;
        break;
    case 1:
        if (KEY(122.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x1C72);
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0x11C7, 0x1C72);
        }
        if (KEY(162.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0x11C7, 0);
        }
        if (KEY(192.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0xE38F);
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0x11C7, 0xE38F);
        }
        if (KEY(38.0f)) {
            func_09AF18D8_game_task((UnkObj_A *)p, 8.0f);
        }
        if (KEY(230.0f)) {
            func_09AF18D8_game_task((UnkObj_A *)p, 8.0f);
        }
        if (KEY(126.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x1C72);
        }
        if (KEY(166.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
        }
        if (KEY(196.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0xE38F);
        }
        if (KEY(130.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0x1C72);
        }
        if (KEY(170.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
        }
        if (KEY(200.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0xE38F);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
