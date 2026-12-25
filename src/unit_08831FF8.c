/* unit_08831FF8: 0x08831FF8-0x08832204 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62C50 *D_08A62C50;
extern u16 func_088D72A4(UnkObj_A *, s32, s16, u8);
extern void func_088860A0(Unk08A62D90 *, s32);
extern s32 func_0885B21C(Unk08A62C50 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

s16 func_08831FF8(Unk089CBBEC *arg0, UnkObj_A *arg1, s32 arg2, s32 arg3, u8 arg4, s16 arg5) {
    u16 r;

    if (arg0->unk52F != 0) {
        return -1;
    }
    if (arg0->unk119E > 0 && (s16)arg3 != arg0->unk119C) {
        return -1;
    }
    r = func_088D72A4(arg1, arg2, arg5, 0);
    arg0->unk590 = 0;
    switch (r) {
    case 0:
    case 1:
        if (arg4 & 2) {
            if (arg1->unk1E6 == D_089CC438->unk28) {
                func_088860A0(D_08A62D90, arg2);
            }
        }
        if (arg4 & 1) {
            func_08830728(arg0, 1, 0, arg2);
        }
        break;
    case 2:
    case 3:
        if (arg4 & 1) {
            func_08830728(arg0, 1, 3, arg2);
        }
        break;
    case 5:
        if (func_0885B21C(D_08A62C50, arg2) != -1) {
            if (arg4 & 1) {
                func_08830728(arg0, 0, 12, 0);
            }
            return 5;
        }
        arg0->unk590 = arg2;
        arg0->unk52F = 1;
        arg0->unk58E = arg2;
        arg0->unk593 = arg5;
        if (arg4 & 2) {
            if (arg1->unk1E6 == D_089CC438->unk28) {
                func_088860A0(D_08A62D90, arg2);
            }
        }
        arg0->unk58D = 0xFF;
        break;
    }
    return r;
}
