/* unit_0886BA50: 0x0886BA50-0x0886BBE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u16 D_089AC5B2;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_0886BA50(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    s32 flag;

    if (arg0->unk12D == 0) {
        return;
    }
    switch (arg0->unk12D) {
    case 2:
    if (arg0->unk12E == 0) {
        flag = 0;
        if (arg0->unk768[0].unk1E != 0 && arg0->unk768[1].unk1E == 0) {
            flag = 1;
        } else if (arg0->unk768[0].unk1E != 0 && arg0->unk768[1].unk1E != 0
                   && *(s8 *)&arg0->unk768[0].unk19[0] != *(s8 *)(((char *)arg0->unk768[0].unk0[0]) + 4)
                   && *(s8 *)&arg0->unk768[1].unk19[0] != *(s8 *)(((char *)arg0->unk768[1].unk0[0]) + 4)) {
            flag = 1;
        }
        if (arg0->unk12F > 0) {
            arg0->unk12F -= 1;
        }
        if (arg0->unk12F <= 0 && flag != 0) {
            arg0->unk12D = 0;
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5B2));
            func_08883988(D_08A62D8C, 1, 0x77, 0, 0, 0, 0, 0, 0);
        }
    } else if (arg0->unk12E == arg1->unk1E8) {
        if (--arg0->unk12F <= 0) {
            arg0->unk12D = 0;
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5B2));
            func_08883988(D_08A62D8C, 1, 0x77, 0, 0, 0, 0, 0, 0);
        }
    }
    break;
    }
}
