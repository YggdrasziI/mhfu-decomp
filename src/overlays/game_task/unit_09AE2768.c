/* unit_09AE2768: 0x09AE2768-0x09AE2890, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2768_game_task.
 */
#include "unk_objects.h"

/* func_09AE2768_game_task: calls func_09AD8778_game_task(obj, 4), counts
 * down the word at +0x414, then steps the byte state at +0x1D5: state 0
 * advances and runs a set-up sequence; state 1 calls
 * func_09ACD3F0_game_task(obj, 2) and, once the counter is out, advances;
 * state 2 calls func_09AE0AD0_game_task when bit 0 of +0xBC is clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AD8778_game_task(UnkObj_A *o, u8 a);
void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728_game_task(UnkObj_A *o);
void func_09ACC7B8_game_task(UnkObj_A *o);
void func_09ABAEF0_game_task(UnkObj_A *o);
void func_09ACD3F0_game_task(UnkObj_A *o, s32 a1);
void func_09AE0AD0_game_task(Unk09AC46B0 *o);

void func_09AE2768_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task((UnkObj_A *)obj, 4);
    if (obj->unk414 > 0) {
        obj->unk414--;
    }
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)obj, 0x47, 0, 0);
        obj->unk1F4 = obj->unk360 + 0x8000;
        func_09ACC728_game_task((UnkObj_A *)obj);
        obj->unk523 = 1;
        func_09ABAEF0_game_task((UnkObj_A *)obj);
        break;
    case 1:
        func_09ACD3F0_game_task((UnkObj_A *)obj, 2);
        if (obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)obj, 0x48, 0, 0);
            obj->unk1F4 = obj->unk1F4 + 0x8000;
            func_09ACC7B8_game_task((UnkObj_A *)obj);
        }
        break;
    case 2:
        if ((s32)((obj->unkBC & 1) != 0) == 0) {
            obj->unk523 = 0;
            func_09AE0AD0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        }
        break;
    }
}
