/* unit_09B54220: 0x09B54220-0x09B543E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54220_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B54220_game_task: five-step state machine on the byte at +0x1D5. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09B646B0_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B54220_game_task(Unk089BCE3C *o, s32 kind);
}

void func_09B54220_game_task(Unk089BCE3C *o, s32 kind) {
    Unk089BCE3C_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x19, 2, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x1A, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(45.0f, &o->unk80, 0)) {
            o->unk1D5 += 1;
            p->unkE = 1;
            switch ((u8)kind) {
            case 0:
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 4);
                break;
            case 1:
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 5);
                break;
            case 2:
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 6);
                break;
            case 3:
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 7);
                break;
            }
        }
        break;
    case 3:
        if (func_08864348(94.0f, &o->unk80, 0)) {
            o->unk1D5 += 1;
            p->unkE = 0;
        }
    case 4:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
