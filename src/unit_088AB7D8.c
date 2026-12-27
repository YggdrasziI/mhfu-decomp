/* unit_088AB7D8: 0x088AB7D8-0x088AB980 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AB6D0 and a function still
 * in assembly. Its jump table (0x08932098-0x089320D0) is linked from this
 * unit.
 */
#include "unk_game.h"
#include "unk_types_boot.h"
#include "unk_parts.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char unk0[0x56C];
    u16 unk56C[8];
} Unk089CBBEC;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F06C *D_09A4F06C;
extern void func_088702F0(Unk08A62C7C *, s32, Unk088AB514_2 *);
extern void func_088AB500(u8 *arg0, u8 *arg1, Unk088AB500_2 *arg2);
extern void func_088AB514(Unk09A1DAEC *, u8, void *);

void func_088AB7D8(Unk09A1DAEC *arg0, s32 arg1, Unk088AB500_2 *arg2) {
    u8 sp1F;
    u8 sp1E;

    func_088AB500(&sp1F, &sp1E, arg2);
    switch (sp1E) {
    case 1:
        return;
    case 2:
        D_089CC438->unk30[(u8) arg1].unk10[0] = arg2->unk4.unk0_2.unk8;
        D_089CC438->unk30[(u8) arg1].unkA = arg2->unk4.unk0_2.unk9;
        D_089CC438->unk30[(u8) arg1].unk9 = arg2->unk4.unk0_2.unk0;
        D_089CC438->unk30[(u8) arg1].unk30[0].unk1 = arg2->unk4.unk0_2.unk1;
        D_089CC438->unk30[(u8) arg1].unk30[0].unk2 = arg2->unk4.unk0_2.unk4;
        D_089CC438->unk30[(u8) arg1].unk30[0].unk4 = arg2->unk4.unk0_2.unk2;
        if (D_089CC438->unk28 != D_089CC438->unk420) {
            return;
        }
        break;
    case 4:
    case 11:
        if (sp1E == 11) {
            func_088AB514(arg0, 5, &arg2->unk4);
        }
        break;
    case 6:
        func_088702F0(D_08A62C7C, arg1, &arg2->unk4.unk0_6);
        break;
    case 9:
        D_089CBBEC->unk56C[(u8) arg1] = 0;
        break;
    case 0:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        break;
    case 13:
        D_09A4F06C->unk98 |= 1 << (u8) arg1;
        break;
    }
}
