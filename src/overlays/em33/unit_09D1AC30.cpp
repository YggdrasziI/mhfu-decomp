/* unit_09D1AC30: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AC30_em33.
 * Same code as func_09B1F9B0_game_task (src/overlays/game_task/unit_09B1F9B0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1AC30_em33(Unk089BB894 *o);
}

/* func_09D1AC30_em33 (em33.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: set-up with func_09AC5228 (0x45), then a
 * wait on the flag at 0xBC before clearing the byte at 0x523 and calling
 * func_09D1E330_em33.
 */
void func_09D1AC30_em33(Unk089BB894 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228(o, 0x45, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk523 = 0;
            o->unk1D5 += 1;
            func_09D1E330_em33(o);
        }
        break;
    }
}
