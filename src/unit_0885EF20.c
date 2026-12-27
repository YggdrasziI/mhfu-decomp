/* unit_0885EF20: 0x0885EF20-0x0885F068 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_tables.h"
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_08857A80(Unk089CC438 *, u16);

u8 func_0885EF20(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    UnkRec40 *p;
    u8 v;

    if (arg1->unk1 >= 5) {
        return 0;
    }
    p = D_08978474[arg1->unk1];
    p += arg1->unk2;
    v = 0;
    if (p->unk14[0] > 0) {
        v = p->unk14[0];
    }
    if (v < p->unk14[1]) v = p->unk14[1];
    if (v < p->unk14[2]) v = p->unk14[2];
    if (v < p->unk14[3]) v = p->unk14[3];
    if (v < p->unk14[4]) v = p->unk14[4];
    if (v < p->unk14[5]) v = p->unk14[5];
    if ((u8)func_08857A80(D_089CC438, 0xE) == 1) {
        if (v < p->unk14[6]) v = p->unk14[6];
    }
    if (v) v--;
    if (v > 0x3F) {
        v = 0x3F;
    }
    return v;
}
