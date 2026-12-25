/* unit_09D1EF98: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF98_em59.
 * Same code as func_09D1ED00_em59 (src/overlays/em59/unit_09D1ED00.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EF98_em59: steps the byte state at +0x1D5; state 0 starts
 * animation 0x43, state 1 calls func_09D1DFA8_em59 once bit 0 of +0xBC
 * is clear. The byte at +0x4B6 is set to 2 (cleared before the call). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(UnkObj_A *o, s32 i);
void func_09D1DFA8_em59(Unk089BF0D8 *o);
void func_09D1EF98_em59(Unk089BF0D8 *obj);
}

void func_09D1EF98_em59(Unk089BF0D8 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228(obj, 0x43, 0, 0);
        func_09AC73B0(obj, 0);
        obj->unk4B6 = 2;
        break;
    case 1:
        obj->unk4B6 = 2;
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk4B6 = 0;
            func_09D1DFA8_em59(obj);
        }
        break;
    }
}
