/* unit_09D23810: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23810_em21.
 * Same code as func_09AEE0B8_game_task (src/overlays/game_task/unit_09AEE0B8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D23810_em21 (em21.ovl, ULES01213)
 *
 * Two-step state machine on the byte at +0x1D5: step 0 clears bit 1 of
 * the word at +0x410 and starts two callees; step 1 advances once bit 0
 * of the halfword at +0xBC is clear. Field names are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *);
void func_09D23810_em21(Unk089BB990 *p);
}

void func_09D23810_em21(Unk089BB990 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
