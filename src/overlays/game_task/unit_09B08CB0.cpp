/* func_09B08CB0_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: state 0 advances it and applies id 0x19 with
 * func_09AC5228_game_task; state 1, when func_08864348 reports key 16.0 on
 * the block at 0x80, calls func_09B645E8_game_task with an id chosen from
 * the byte at 0x1E8, then calls func_09B0DDC8_game_task once bit 0 of the
 * halfword at 0xBC is clear.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B08CB0_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B08CB0_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 16.0f)) {
            switch (o->unk1E8) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xE);
                break;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
