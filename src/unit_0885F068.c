/* unit_0885F068: 0x0885F068-0x0885F194 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_tables.h"
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern u8 func_0885EF20(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1);
extern s32 func_08857A80(Unk089CC438 *, u16);

s32 func_0885F068(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    u8 lv = arg1->unk4 + 1;
    UnkRec40 *rec;
    u8 cur;

    if (arg1->unk1 >= 5) {
        return 0;
    }
    rec = D_08978474[arg1->unk1];
    rec += arg1->unk2;
    cur = func_0885EF20(arg0, arg1);
    if (cur < lv) {
        return -1;
    }
    if (cur != 0) {
        if (lv < rec->unk14[0]) {
            return 0;
        }
        if (lv < rec->unk14[1]) {
            return 1;
        }
        if (lv < rec->unk14[2]) {
            return 2;
        }
        if (lv < rec->unk14[3]) {
            return 3;
        }
        if (lv < rec->unk14[4]) {
            return 4;
        }
        if ((u8)func_08857A80(D_089CC438, 0xE) == 0) {
            return 5;
        }
        if (lv < rec->unk14[5]) {
            return 5;
        }
        return 6;
    }
    return -1;
}
