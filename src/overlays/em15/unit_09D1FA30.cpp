/* unit_09D1FA30: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FA30_em15.
 * Same code as func_09AEA710_game_task (src/overlays/game_task/unit_09AEA710.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FA30_em15 (em15.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D1FA30_em15(Unk089BBC84 *p);
}

void func_09D1FA30_em15(Unk089BBC84 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC7378(p, 0);
        func_09AC73B0(p, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
