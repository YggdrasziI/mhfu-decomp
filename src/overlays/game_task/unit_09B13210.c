/* unit_09B13210: 0x09B13210-0x09B13390, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13210_game_task.
 */
#include "unk_objects.h"

/* func_09B13210_game_task: steps the byte state at +0x1D5 (states 0-3):
 * state 0 picks an animation from the halfword at +0x324 and runs a set-up
 * sequence; states 1 and 2 call func_09AD8778_game_task(obj, 4) and advance
 * on bit 0 of +0xBC or the counter at +0x414; state 3 calls
 * func_09B0FF10_game_task when bit 0 of +0xBC is clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AD8778_game_task(UnkObj_A *o, u8 a);
void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728_game_task(Unk09AC46B0 *o);
void func_09ACC7B8_game_task(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(UnkObj_A *o);
void func_09ACD3F0_game_task(UnkObj_A *o, s32 a1);
void func_09B0FF10_game_task(Unk09AC46B0 *o);

void func_09B13210_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk280 = 0;
        if (obj->unk324 == 0x3F6) {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x10, 0, 0);
            obj->unk1D5 = 2;
        } else {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x15, 0, 0);
            obj->unk1D5++;
        }
        func_09ABAEF0_game_task((UnkObj_A *)obj);
        func_09ACC728_game_task(obj);
        obj->unk523 = 1;
        func_09AD8778_game_task((UnkObj_A *)obj, 4);
        break;
    case 1:
        func_09AD8778_game_task((UnkObj_A *)obj, 4);
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)obj, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD8778_game_task((UnkObj_A *)obj, 4);
        func_09ACD3F0_game_task((UnkObj_A *)obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)obj, 0x16, 0, 0);
            func_09ACC7B8_game_task(obj);
        }
        break;
    case 3:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        }
        break;
    }
}
