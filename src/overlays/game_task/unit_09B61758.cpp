/* unit_09B61758: func_09B61758_game_task, overlay game_task.ovl (ULES01213)
 * Clears the byte at +0x7F6, sets the byte at +0x790 to 1, calls
 * func_09AC8630_game_task(p, 0, 0); unless the u16 at +0x324 is 0x3E9, calls
 * func_09AC5228_game_task(p, 1, a, b) with the two u16 arguments; then sets
 * bit 0 of the word at +0x410. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B61758_game_task(Unk089BD130 *p, u16 a, u16 b);
}

void func_09B61758_game_task(Unk089BD130 *p, u16 a, u16 b) {
    p->unk790.unk66 = 0;
    p->unk790.unk0 = 1;
    func_09AC8630_game_task((UnkObj_A *)p, 0, 0);
    if (p->unk324 != 0x3E9) {
        func_09AC5228_game_task((UnkObj_A *)p, 1, a, b);
    }
    p->unk410 |= 1;
}
