/* unit_09B61630: func_09B61630_game_task, overlay game_task.ovl (ULES01213)
 * Fetches the local player record with func_088DCEBC, clears the byte at
 * +0x7F6, then steps the state byte at +0x1D5 (0: start, 1: wait for the
 * byte +0x552 of the record and func_0884FA5C, 2: wait for bit 0 of +0xBC).
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_player.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B61758_game_task(Unk089BD130 *, u16, u16);
extern s32 func_09B61C20_game_task(Unk09AC46B0 *);
void func_09B61630_game_task(Unk089BD130 *p);
}

void func_09B61630_game_task(Unk089BD130 *p) {
    Unk09A652A0 *r = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    p->unk790.unk66 = 0;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk1D6 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 8, 4, 0);
        break;
    case 1:
        func_09B61C20_game_task(p);
        if (r->unk552 == 0) {
            if (!func_0884FA5C(D_089CC438, 1)) {
                func_09AC5228_game_task((UnkObj_A *)p, 0x1C, 8, 0);
                p->unk1D5 = p->unk1D5 + 1;
            } else {
                func_09B61758_game_task(p, 4, 0);
            }
        }
        break;
    case 2:
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B61758_game_task(p, 4, 0);
        }
        break;
    }
}
