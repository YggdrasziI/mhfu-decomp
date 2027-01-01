/* unit_08828938: 0x08828938-0x08828EEC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Its jump table (0x08930B10-0x08930B2C) is linked from this unit.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_08823AE4(Unk089CBBEC *, u8);
extern void func_0881C098(Unk089CBBEC *, char *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s16 func_08826734(Unk089CBBEC *, s32);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern s32 func_088D839C(UnkObj_A *, s16);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_088D8900(UnkObj_A *);
extern u16 func_0881C1C8(Unk089CBBEC *, char *, u16);

s32 func_08828938(Unk089CBBEC *arg0, u16 arg1) {
    s8 t;

    switch (arg0->unk52F) {
    case 0:
        if (arg0->unk119E != 0) {
            arg0->unk119E -= 1;
        }
        return 0;
    case 1:
        if (arg0->unk58D == 0xFF) {
            arg0->unk58D = func_08830728(arg0, 1, 0, *(s16 *)&arg0->unk590);
            arg0->unk592 = -1;
        } else {
            if (arg0->unk58D == D_089CC438->unk381) {
                arg0->unk52F += 1;
                arg0->unk592 = 4;
                arg0->unk528 |= 0x100;
                return 1;
            }
            if (func_08823AE4(arg0, arg0->unk58D) == 0) {
                arg0->unk52F += 1;
                arg0->unk592 = 0;
                arg0->unk528 |= 0x100;
                return 1;
            }
            return 1;
        }
        return 0;
    case 2:
        arg0->unk594 = 0;
        arg0->unk58C = 0;
        arg0->unk528 &= ~0x800;
        arg0->unk52F += 1;
    case 3:
        arg0->unk594 = (arg0->unk594 + 1) & 0x7F;
        if (arg0->unk594 < 0x40) {
            arg0->unk58E = 0x14;
        } else {
            arg0->unk58E = arg0->unk590 + 0x18;
        }
        func_0881C098(arg0, (char *)&arg0->unk586, arg1 & 0xA0, 0x18);
        if (arg1 & 0x4000) {
            switch (arg0->unk58C) {
            case 0:
                arg0->unk58E = 0x15;
                arg0->unk5DA = 0;
                arg0->unk52F += 1;
                break;
            case 1:
                arg0->unk52F = 6;
                break;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (arg1 & 0x50) {
            arg0->unk58C = (arg0->unk58C + 1) & 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if (arg0->unk5DA != 0) {
            if (arg1 & 0xA000) {
                arg0->unk5DA = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            arg1 &= 0xDFFF;
        } else if (arg1 & 0x8000) {
            arg0->unk5DA = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        func_0881C098(arg0, (char *)&arg0->unk586, arg1, 0x18);
        if (arg1 & 0x4000) {
            arg0->unk58E = 0x16;
            arg0->unk5DA = 0;
            arg0->unk537 = 1;
            arg0->unk52F += 1;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (arg1 & 0x2000) {
            arg0->unk58E = 0x14;
            arg0->unk594 = 0;
            arg0->unk52F = 3;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (arg0->unk5DA == 0) {
            arg0->unk58E = 0x15;
        } else {
            arg0->unk58E = func_08826734(arg0, arg0->unk586) + 0x18;
        }
        break;
    case 5:
        arg0->unk58E = 0x16;
        func_0881C520(arg0, arg1, 0x50);
        if (arg1 & 0x4000) {
            if (arg0->unk537 == 0) {
                func_088D839C((UnkObj_A *)((char *)arg0->unk530), arg0->unk586);
                func_088D72A4((UnkObj_A *)arg0->unk530, arg0->unk590, arg0->unk593, 0);
                if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
                    func_088D8900((UnkObj_A *)((char *)arg0->unk530));
                }
                arg0->unk52F = 6;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk52F = 4;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        } else if (arg1 & 0x2000) {
            arg0->unk52F = 4;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 6:
        func_0881C1C8(arg0, (char *)&arg0->unk586, 0);
        arg0->unk52F = 0;
        arg0->unk590 = 0;
        if (arg0->unk52D != 0 && arg0->unk57D == 0) {
            arg0->unk5E8 |= 4;
        } else {
            arg0->unk528 &= ~0x100;
            arg0->unk5E8 &= ~4;
        }
        return 0;
    }
    t = arg0->unk592;
    if (t >= 0) {
        if (t > 0) {
            arg0->unk592 = t - 1;
        }
        if (arg0->unk58D != D_089CC438->unk381) {
            arg0->unk592 = -1;
        }
    }
    return 1;
}
