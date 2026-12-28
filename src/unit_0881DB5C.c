/* unit_0881DB5C: 0x0881DB5C-0x0881E8F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0881DB5C: 0x0881DB5C-0x0881E8F8 (ULES01213)
 *
 * State machine on the byte at 0x5B8 (7 states, jump table jtbl_089309A0)
 * returning the pad mask with the consumed bits cleared. Default (size)
 * setting, C.
 *
 * Owns two jump tables: jtbl_089309A0 (0x089309A0, 0x1C bytes, outer
 * switch) and jtbl_08930984 (0x08930984, 0x1C bytes, switch on the s16
 * result of func_08831FF8, cases -1..5).
 *
 * The pad is an s32 parameter masked at each use; the returned copy is a
 * u16 initialised at its declaration, after the table call, so that its
 * mask is not shared with the later tests.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C50 *D_08A62C50;
extern s32 D_08A62C74;
extern Unk08A62D90 *D_08A62D90;

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern void func_0881C520(Unk089CBBEC *, s32, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088292AC(Unk089CBBEC *, u8);
extern void func_0881C098(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_088286E4(Unk089CBBEC *, u8, u16);
extern s32 func_08828784(Unk089CBBEC *, u8, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_08857558(Unk089CC438 *, u16);
extern s32 func_0885B7D0(Unk08A62C50 *, s32, s32);
extern s16 func_088569F8(Unk089CC438 *, s32);
extern void func_08829EEC(Unk089CBBEC *, s32);
extern s16 func_0885B82C(Unk08A62C50 *, char *, UnkObj_A *, s32, s32, s32);
extern void func_08826688(Unk089CBBEC *);
extern void func_0885C0F0(Unk08A62C50 *, u8 *);
extern s16 func_08831FF8(Unk089CBBEC *, UnkObj_A *, s32, s32, u8, s16);
extern void func_088860A0(Unk08A62D90 *, u16);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern Unk089A47D0 *func_0885B5B8(Unk08A62C50 *, s32, s32, s32, s32, s32);

u16 func_0881DB5C(Unk089CBBEC *arg0, s32 pad)
{
    UnkObj_A *work = *(UnkObj_A **)&arg0->unk530;
    Unk089CC438_390 *tbl = func_08856884(D_089CC438, 0);
    u16 ret = pad;
    u16 p;
    u32 i;
    s16 r;

    if (arg0->unk586 >= 0x18) {
        arg0->unk586 = 0;
    }
    switch (arg0->unk5B8) {
    case 0:
        arg0->unk5E8 &= ~4;
        if (arg0->unk528 & 0x10) {
            ret &= ~0x2000;
            func_0881C520(arg0, pad, 0xA0);
            if ((u16)pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (!((u16)pad & 0x4000)) {
                arg0->unk5E8 |= 4;
                arg0->unk5FC = 6;
                break;
            } else if (arg0->unk537 == 0) {
                func_088292AC(arg0, 0);
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                arg0->unk586 = 0;
            } else {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk528 &= ~0x10;
        } else {
            p = (u16)pad;
            if (p & 1) {
                arg0->unk528 |= 0x10;
                arg0->unk537 = 0;
                arg0->unk5E8 |= 4;
                arg0->unk5FC = 6;
                func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            } else if (!(p & 0x2000)) {
                func_0881C098(arg0, &arg0->unk586, pad, 0x18);
                if (p & 0x4000) {
                    if ((u8)func_088286E4(arg0, arg0->unk586, tbl[arg0->unk586].unk0) == 1) {
                        arg0->unk5B0 = arg0->unk586;
                        arg0->unk5AC[0] = tbl[arg0->unk5B0].unk0;
                        arg0->unk5AC[1] = 0xFFFF;
                        arg0->unk5B8 += 1;
                        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
            }
        }
        break;
    case 1:
        arg0->unk5E8 &= ~4;
        ret &= ~0x2000;
        if (arg0->unk528 & 0x10) {
            func_0881C520(arg0, pad, 0xA0);
            if ((u16)pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (!((u16)pad & 0x4000)) {
                arg0->unk5E8 |= 4;
                arg0->unk5FC = 6;
                break;
            } else if (arg0->unk537 == 0) {
                func_088292AC(arg0, 0);
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                arg0->unk586 = 0;
                i = 0;
                do {
                    if (arg0->unk5AC[0] == func_08856884(D_089CC438, i)->unk0) {
                        arg0->unk5B0 = i;
                        break;
                    }
                    if (i == 0x17) {
                        arg0->unk5B0 = 0xFF;
                        arg0->unk5AC[0] = 0xFFFF;
                        arg0->unk5B8 = 0;
                    }
                    i++;
                } while (i < 0x18);
            } else {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk528 &= ~0x10;
        } else {
            p = (u16)pad;
            if (p & 1) {
                arg0->unk528 |= 0x10;
                arg0->unk537 = 0;
                arg0->unk5E8 |= 4;
                arg0->unk5FC = 6;
                func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            } else if ((u8)func_088286E4(arg0, arg0->unk5B0, arg0->unk5AC[0]) == 1) {
                func_0881C098(arg0, &arg0->unk586, pad, 0x18);
                if (p & 0x2000) {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    goto reset;
                } else if (p & 0x4000) {
                    if ((u8)func_08828784(arg0, arg0->unk586, arg0->unk5B0) == 1) {
                        arg0->unk5B1 = arg0->unk586;
                        arg0->unk5AC[1] = tbl[arg0->unk5B1].unk0;
                        arg0->unk5B9 = 0;
                        arg0->unk5B8 += 1;
                        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
            } else {
            reset:
                arg0->unk5B0 = 0xFF;
                arg0->unk5AC[0] = 0xFFFF;
                arg0->unk5B8 = 0;
            }
        }
        break;
    case 2:
        arg0->unk5E8 |= 4;
        func_0881C2E4(arg0, &arg0->unk5B9, pad, 2);
        pad = (u16)pad;
        func_0881C098(arg0, &arg0->unk586, (u16)(pad & 0xA0), 0x18);
        arg0->unk5BA = 0;
        arg0->unk528 &= ~0x80;
        if ((u8)func_088286E4(arg0, arg0->unk5B0, arg0->unk5AC[0]) == 0) {
            arg0->unk5B0 = func_08857558(D_089CC438, arg0->unk5AC[0]);
            if (arg0->unk5B0 == 0xFF) {
                arg0->unk5BA |= 4;
            }
        }
        if ((u8)func_088286E4(arg0, arg0->unk5B1, arg0->unk5AC[1]) == 0) {
            arg0->unk5B1 = func_08857558(D_089CC438, arg0->unk5AC[1]);
            if (arg0->unk5B1 == 0xFF) {
                arg0->unk5BA |= 4;
            }
        }
        if (arg0->unk5BA == 0) {
            if (func_0885B7D0(D_08A62C50, *(s16 *)&arg0->unk5AC[0], *(s16 *)&arg0->unk5AC[1]) != 0) {
                r = func_088569F8(D_089CC438, *(u16 *)&arg0->unk5B4);
                if (r == 0) {
                    arg0->unk5BA |= 1;
                    arg0->unk5FC = 0xC;
                } else if (r < 0 && (s16)tbl[arg0->unk5B0].unk2 > 1 &&
                           (s16)tbl[arg0->unk5B1].unk2 > 1) {
                    arg0->unk5BA |= 2;
                    arg0->unk5FC = 0xD;
                }
                arg0->unk528 |= 0x80;
            }
            if (arg0->unk5BA == 0) {
                if (arg0->unk5B4 == -1) {
                    arg0->unk5FC = 9;
                } else {
                    arg0->unk5FC = arg0->unk5B4 + 0x18;
                }
            }
        } else {
            arg0->unk5FC = 0xB;
        }
        if ((pad & 0x4000) || (arg0->unk5B9 == 0 && (D_08A62C74 & 0x4000))) {
            ret &= ~0x2008;
            switch (arg0->unk5B9) {
            case 0:
                if (arg0->unk5BA == 0) {
                    if (arg0->unk528 & 0x80) {
                        arg0->unk5B2 = 1;
                    } else {
                        arg0->unk5B2 = 0x1E;
                        func_08829EEC(arg0, 0);
                    }
                    arg0->unk5B8 += 1;
                    arg0->unk5B6 = func_0885B82C(D_08A62C50, (char *)arg0 + 0x5E5, work,
                                                           (s16)tbl[arg0->unk5B0].unk0,
                                                           (s16)tbl[arg0->unk5B1].unk0, 0);
                    arg0->unk528 |= 8;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                arg0->unk586 = 0;
                arg0->unk5B1 = 0xFF;
                arg0->unk5B0 = 0xFF;
                arg0->unk5AC[1] = 0xFFFF;
                arg0->unk5AC[0] = 0xFFFF;
                arg0->unk5B8 = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
        } else if (pad & 8) {
            func_08826688(arg0);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 8;
        } else if (pad & 0x2000) {
            ret &= ~0x2000;
            if (arg0->unk5BA != 0) {
                arg0->unk5B0 = 0xFF;
                arg0->unk5AC[0] = 0xFFFF;
                arg0->unk5B8 = 0;
            } else {
                if (arg0->unk5B1 < 0x18) {
                    arg0->unk586 = arg0->unk5B1;
                } else {
                    arg0->unk586 = 0;
                }
                arg0->unk5B8 = 1;
            }
            arg0->unk5B1 = 0xFF;
            arg0->unk5AC[1] = 0xFFFF;
            arg0->unk5B4 = -1;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 3:
        ret &= ~0x2008;
        if (--arg0->unk5B2 > 0) {
            break;
        }
        if (arg0->unk5B6 > 0) {
            func_0885C0F0(D_08A62C50, *(void **)&arg0->unk5A8);
            arg0->unk5B4 = arg0->unk5B6;
            func_08829EEC(arg0, 1);
        } else {
            arg0->unk5B6 = 0x9B;
            arg0->unk5E5 = 1;
            func_08829EEC(arg0, 2);
        }
        if (tbl[arg0->unk5B0].unk0 == 0) {
            arg0->unk5B0 = 0xFF;
        }
        if (tbl[arg0->unk5B1].unk0 == 0) {
            arg0->unk5B1 = 0xFF;
        }
        arg0->unk5FC = arg0->unk5B6 + 0x18;
        arg0->unk5B8 += 1;
    case 4:
        r = func_08831FF8(arg0, work, *(u16 *)&arg0->unk5B6, -1, 0, arg0->unk5E5);
        switch (r) {
        case 0:
        case 1:
            if (!(arg0->unk528 & 0x80)) {
                if (arg0->unk5B6 != 0x9B) {
                    if (work->unk1E6 == D_089CC438->unk28) {
                        func_088860A0(D_08A62D90, arg0->unk5B6);
                    }
                } else {
                    func_08885E3C(D_08A62D90, 0x18F9);
                }
                arg0->unk5B2 = 0x1E;
            } else {
                arg0->unk5B2 = 1;
            }
            arg0->unk5B8 += 1;
            arg0->unk528 &= ~8;
            break;
        case 2:
        case 3:
            func_08830728(arg0, 1, 3, arg0->unk5B6);
            if (arg0->unk528 & 0x80) {
                arg0->unk5B2 = 1;
            } else {
                arg0->unk5B2 = 0x1E;
            }
            arg0->unk5B8 += 1;
            arg0->unk528 &= ~8;
            break;
        case 5:
            arg0->unk586 = 0;
            arg0->unk5B8 = 6;
            arg0->unk528 &= ~0x200;
            break;
        case -1:
        case 4:
            break;
        }
        break;
    case 5:
        ret &= ~0x2000;
        if (arg0->unk5B2 != 0) {
            arg0->unk5B2 -= 1;
            break;
        }
        if (((u16)pad & 0xF3F0) || (D_08A62C74 & 0x4000)) {
            arg0->unk5B8 = 2;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 6:
        ret &= ~0x2000;
        if (arg0->unk52F != 0) {
            break;
        }
        if (arg0->unk5AC[0] != tbl[arg0->unk5B0].unk0) {
            arg0->unk5B0 = 0xFF;
        } else if (arg0->unk5AC[1] != tbl[arg0->unk5B1].unk0) {
            arg0->unk5B1 = 0xFF;
        }
        arg0->unk528 |= 0x200;
        arg0->unk528 &= ~8;
        arg0->unk5B8 = 2;
        if (arg0->unk5B0 != 0xFF && arg0->unk5B1 != 0xFF &&
            func_0885B5B8(D_08A62C50, *(s16 *)&arg0->unk5AC[0], *(s16 *)&arg0->unk5AC[1], 0, 0, 0) == 0) {
            func_08826688(arg0);
            arg0->unk5E8 &= ~4;
        }
        break;
    }
    return ret;
}
