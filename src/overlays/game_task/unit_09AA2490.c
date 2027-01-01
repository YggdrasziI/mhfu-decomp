/* unit_09AA2490: 0x09AA2490-0x09AA2BC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2490_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D90 *D_08A62D90;

extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_08885E9C(Unk08A62D90 *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_088862A8(Unk08A62D90 *, s32);
extern s16 func_08831FF8(Unk089CBBEC *, UnkObj_A *, s32, s32, u8, s16);

void func_09AA2490_game_task(Unk088CE05C *p) {
    s16 t;
    s16 a;
    s16 c;
    s16 d;
    s16 b;
    s32 msg;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (char *)&p->unk64A);
    }
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk3F4 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        p->unk410 &= ~8;
        func_088D5C74((UnkObj_A *)p, 0x323, 4, func_088900C4(D_08A631A0, 1) & 0x3F);
        p->unk698 = 0;
        p->unk69A = 0;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                func_08885E3C(D_08A62D90, 0x18E9);
                D_08A62D90->unk14 |= 0x100;
            }
        }
        break;
    case 1:
    default:
        p->unk698 += 1;
        a = 0x104;
        if (p->unk694 == 0x362) {
            b = 10;
            c = 0;
            d = 0;
        } else if (p->unk694 == 0x97) {
            b = 0x10;
            c = 0;
            d = 0;
        } else {
            b = 0x14;
            c = 8;
            d = 4;
        }
        if (func_088D6A1C((UnkObj_A *)p, 0xB6) == 1) {
            a -= 4;
            b += 8;
            if (p->unk694 == 0x362) {
                c = 8;
                d = 2;
            } else if (p->unk694 == 0x97) {
                c = 0xB;
                d = 2;
            } else {
                c += 2;
                d += 4;
            }
        } else if (func_088D6A1C((UnkObj_A *)p, 0xB7) == 1) {
            b /= 2;
            c /= 2;
            d /= 2;
        }
        t = p->unk698;
        if (t >= a + b) {
            p->unk69A = 3;
        } else if (t >= a) {
            if (c && t >= a + c && t < d + (a + c)) {
                p->unk69A = 4;
            } else {
                p->unk69A = 2;
            }
        } else {
            if (t >= 0xAA) {
                p->unk69A = 1;
            } else {
                p->unk69A = 0;
            }
        }
        if (func_088D6A54((UnkObj_A *)p, 4)) {
            switch (p->unk69A) {
            case 0:
            case 4:
                break;
            case 1:
                p->unk69A = p->unk69A + 1;
                break;
            case 2:
                p->unk69A = 4;
                break;
            case 3:
                p->unk69A = 1;
                break;
            }
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if ((p->unk484 & 0x4000) || p->unk698 >= 0x14A) {
                func_08885E9C(D_08A62D90);
                switch (p->unk69A) {
                case 0:
                    if (func_0884FA5C(D_089CC438, 1) == 0) {
                        func_08830728(D_089CBBEC, 0, 0xB, 0);
                    }
                    func_09A67778_game_task((UnkObj_A *)p, 0, 0x4B, 0);
                    break;
                case 1:
                    if (func_0884FA5C(D_089CC438, 1) == 0) {
                        func_088D72A4((UnkObj_A *)p, 0x2B, -1, 0);
                        func_08830728(D_089CBBEC, 1, 9, 0x2F);
                        func_088862A8(D_08A62D90, 4);
                        func_08885E3C(D_08A62D90, 0x18F4);
                        if ((s16)func_08831FF8(D_089CBBEC, (UnkObj_A *)p, 0x2F, p->unk64A, 0, 1) == 3) {
                            func_08830728(D_089CBBEC, 1, 3, 0x2F);
                        }
                    }
                    func_09A67778_game_task((UnkObj_A *)p, 0, 0x4B, 0);
                    break;
                case 2:
                case 4:
                    if (func_0884FA5C(D_089CC438, 1) == 0) {
                        func_088D72A4((UnkObj_A *)p, 0x2B, -1, 0);
                        msg = D_08A631A0->unkF7A574 == 0 ? 0x18F5 : 0x19FE;
                        if (p->unk69A == 4) {
                            if (msg == 0x18F5) {
                                msg = 0x18F3;
                            } else {
                                msg = 0x19FF;
                            }
                        }
                        func_088862A8(D_08A62D90, 4);
                        func_08885E3C(D_08A62D90, (u16)msg);
                        if (p->unk69A == 4) {
                            func_08830728(D_089CBBEC, 1, 9, 0x31);
                            if ((s16)func_08831FF8(D_089CBBEC, (UnkObj_A *)p, 0x31, p->unk64A, 0, 1) == 3) {
                                func_08830728(D_089CBBEC, 1, 3, 0x31);
                            }
                        } else {
                            func_08830728(D_089CBBEC, 1, 9, 0x30);
                            if ((s16)func_08831FF8(D_089CBBEC, (UnkObj_A *)p, 0x30, p->unk64A, 0, 1) == 3) {
                                func_08830728(D_089CBBEC, 1, 3, 0x30);
                            }
                        }
                    }
                    func_09A67778_game_task((UnkObj_A *)p, 0, 0x4D, 0);
                    break;
                case 3:
                    if (func_0884FA5C(D_089CC438, 1) == 0) {
                        func_088D72A4((UnkObj_A *)p, 0x2B, -1, 0);
                        func_08830728(D_089CBBEC, 1, 0xA, 0x32);
                        func_088862A8(D_08A62D90, 4);
                        func_08885E3C(D_08A62D90, 0x18EA);
                        if ((s16)func_08831FF8(D_089CBBEC, (UnkObj_A *)p, 0x32, p->unk64A, 0, 1) == 3) {
                            func_08830728(D_089CBBEC, 1, 3, 0x32);
                        }
                    }
                    func_09A67778_game_task((UnkObj_A *)p, 0, 0x4B, 0);
                    break;
                }
            }
        }
        break;
    }

}
