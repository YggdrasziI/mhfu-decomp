/* unit_0886CC24: 0x0886CC24-0x0886CDF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern void func_0886D024(Unk08A62C7C *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0886D248(Unk08A62C7C *, s8);
s32 func_0886CC24(Unk08A62C7C *arg0, Unk09A4F060_4 *arg1, float *arg2);
}

s32 func_0886CC24(Unk08A62C7C *arg0, Unk09A4F060_4 *arg1, float *arg2) {
    Unk09A4F060_4 *e;
    s32 i;
    Unk088CE05C *p;
    s32 flag;

    e = D_09A4F060->unk4;
    func_0886D024(arg0);
    for (i = 0; i < 20; i++, e++) {
        if (e->unk10 == 0xFFFF) {
            if (arg2 == 0) {
                e->unk0 = arg1->unk0;
                e->unk4 = arg1->unk4;
                e->unk8 = arg1->unk8;
            } else {
                e->unk0 = arg2[0];
                e->unk4 = arg2[1];
                e->unk8 = arg2[2];
            }
            e->unkC = arg1->unkC;
            e->unk10 = arg1->unk10;
            e->unk12 = arg1->unk12;
            e->unk14 = arg1->unk14;
            e->unk18 = arg1->unk18;
            e->unk1A = arg1->unk1A;
            e->unk1C = arg1->unk1C;
            if (e->unk14 == 2) {
                p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
                if (func_088D6A1C(p, 0xB0)) {
                    e->unk12++;
                }
                flag = 0;
                if (func_088D6A54(p, 1)) {
                    if ((func_088900C4(D_08A631A0, 0) & 1) == 0) {
                        flag = 1;
                    }
                }
                if (func_088D6A54(p, 2)) {
                    if ((func_088900C4(D_08A631A0, 0) & 3) == 0) {
                        flag = 1;
                    }
                }
                if (flag) {
                    e->unk12++;
                }
            }
            func_0886D248(arg0, i);
            return i;
        }
    }
    return -1;
}
