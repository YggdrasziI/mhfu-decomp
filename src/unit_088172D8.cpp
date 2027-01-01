/* unit_088172D8: 0x088172D8-0x08818028 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_08816F24 and func_08818028, which it calls).
 *
 * C++: the flag test keeps its `sltu` (bool). Default (size) setting.
 *
 * The four initialised local arrays (D_089384F4, D_08938504, D_08938520,
 * D_08938530) and the jump table (jtbl_08930968) are owned by this unit.
 * The `== 2` tests are one-case `switch`es (`beql` + `b` to the default).
 * The table search is a `do { } while` (entered without a guard). The
 * coordinates read from u16 globals: lh when passed, lhu when summed.
 */
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_ui.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern u16 D_08938488[2];
extern s32 D_0893848C;
extern u16 D_0893849C;
extern u16 D_0893849E;
extern s32 D_089384A0;
extern s16 D_089384A4;
extern s16 D_089384A8;
extern u8 D_089384AC;
extern u16 D_089384B0;
extern u16 D_089384B2;
extern s32 D_089384B4;
extern Unk09CD0610 D_089384B8;
extern u16 D_089384D8;
extern u16 D_089384DA;
extern u16 D_089384EC;
extern s32 D_089384F0;
extern char D_08938478;
extern char D_0893847C;
extern char D_08938490;
extern char D_089384CC;
extern char D_089384E0;
extern char D_08938540;
extern char D_08938548;
extern u16 D_089AC834[];
extern u16 D_089AC836;
extern u16 D_089AC838;
extern u16 D_089AC83A;
extern u16 D_089AC83C;
extern u16 D_089AC83E;
extern u16 D_089AC840;
extern u16 D_089AC846;
extern u16 D_089AC588[];
extern u16 D_0893B164;
extern u16 D_0893B166;
extern s32 D_0893B168;
extern s8 D_0893AF2C[];
extern Unk0899D198 D_0899D198[];

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851528(Unk089CC438 *, s32);
extern void func_0882FC50(Unk089CBBEC *, void *, char *, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s32, s8, char *, ...);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_088286E4(Unk089CBBEC *, u8, u16);
extern void func_08818028(Unk089CBBEC *, s16, s16, u8, u16, u8);
extern Unk089A47D0 *func_0885B5B8(Unk08A62C50 *, s16, s16, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern s32 func_0885BE08(Unk08A62C50 *, Unk089A47D0 *, s32);
extern u8 func_0885C718(s8);
extern char *func_08825104(Unk089CBBEC *, Unk089A47D0 *);
extern s32 func_08828F3C(Unk089CBBEC *, Unk089CC438_390 *);
extern s32 func_088568AC(Unk089CC438 *, s32);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);

void func_088172D8(Unk089CBBEC *arg0) {
    s16 xoffs[7] = { 8, 0x20, 0x1F, 0x30, 0x20, 0x25, 8 };
    s32 sel;
    Unk089CC438_390 *tbl;
    s32 color;
    s32 flags;
    s16 y;
    s32 n;
    s32 val;
    s32 cnt;
    char *str;
    s32 i;
    Unk089CC438_390 *p;
    s16 key;
    s16 r;
    u8 st;

    sel = D_08A631A0->unkF7A574;
    if ((bool) (D_089CC438->unk6AF14 & 0x200) == 1) {
        tbl = func_08856884(D_089CC438, 0);
    } else {
        tbl = (Unk089CC438_390 *)D_089CC438->unk4A0.unk3F28;
    }
    color = 0;
    flags = 5;
    if (arg0->unk5B8 < 3 && !(arg0->unk528 & 0x10)) {
        switch (arg0->unk5B8) {
        case 2:
            func_0882FC50(arg0, &D_089384CC, func_0885151C(D_089CC438, D_089AC834[0]), 0xFF);
            break;
        default:
            func_0882FC50(arg0, &D_0893847C, func_0885151C(D_089CC438, D_089AC834[0]), 0xFF);
            break;
        }
        if (arg0->unk5B8 == 0) {
            func_088915B0(D_08A631A8, (s16) (D_08938488[0] + D_0893848C * 3 + xoffs[sel]), (s16) D_08938488[1], 3, &D_08938478, func_0885151C(D_089CC438, D_089AC846));
            if ((u8) func_088286E4(arg0, arg0->unk586, tbl[arg0->unk586].unk0) == 1) {
                func_08818028(arg0, D_08938488[0], D_08938488[1] + D_0893848C, arg0->unk586, tbl[arg0->unk586].unk0, 0);
            } else {
                func_08818028(arg0, D_08938488[0], D_08938488[1] + D_0893848C, 0xFF, tbl[arg0->unk586].unk0, 0);
            }
        } else {
            switch (arg0->unk5B8) {
            case 2:
                func_08818028(arg0, D_089384D8, D_089384DA + D_0893848C, arg0->unk5B0, arg0->unk5AC[0], 1);
                break;
            default:
                func_08818028(arg0, D_08938488[0], D_08938488[1] + D_0893848C, arg0->unk5B0, arg0->unk5AC[0], 1);
                break;
            }
        }
        if (arg0->unk5B8 > 0) {
            switch (arg0->unk5B8) {
            case 2:
                func_0882FC50(arg0, &D_089384E0, func_0885151C(D_089CC438, D_089AC836), 0xFF);
                break;
            default:
                func_0882FC50(arg0, &D_08938490, func_0885151C(D_089CC438, D_089AC836), 0xFF);
                break;
            }
            if (arg0->unk5B8 == 1) {
                func_088915B0(D_08A631A8, (s16) (D_0893849C + D_089384A0 * 3 + xoffs[sel]), (s16) D_0893849E, 3, &D_08938478, func_0885151C(D_089CC438, D_089AC846));
                if (func_0885B5B8(D_08A62C50, *(s16 *)&arg0->unk5AC[0], tbl[arg0->unk586].unk0, 0, 0, 0) != 0) {
                    func_08818028(arg0, D_0893849C, D_0893849E + D_089384A0, arg0->unk586, tbl[arg0->unk586].unk0, 0);
                } else {
                    func_08818028(arg0, D_0893849C, D_0893849E + D_089384A0, 0xFF, tbl[arg0->unk586].unk0, 0);
                }
            } else {
                switch (arg0->unk5B8) {
                case 2:
                    func_08818028(arg0, D_089384EC, D_0893849E + D_089384F0, arg0->unk5B1, arg0->unk5AC[1], 1);
                    break;
                default:
                    func_08818028(arg0, D_0893849C, D_0893849E + D_089384A0, arg0->unk5B1, arg0->unk5AC[1], 1);
                    break;
                }
            }
        }
        st = arg0->unk5B8;
        if (st < 2) {
            color = 0x8000C040;
        }
        flags = (st > 0 ? 8 : 4) | 0x11;
    }
    {
    Pos pos[7] = { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { -6, 6 }, { -6, 6 }, { 0, 0 } };
    D_089384A4 = pos[sel].x + 0xC;
    D_089384B0 = pos[sel].x + 0x14;
    D_089384A8 = pos[sel].y + 0x9C;
    y = D_089384B0 + D_089384AC * 5;
    }
    switch (arg0->unk5B8) {
    case 0:
    case 1:
        if (arg0->unk528 & 0x10) {
            flags |= 0x21;
            color = 0;
            func_08890DE8(D_08A631A8, 0xE, 0xE);
            func_088920A8(D_08A631A8, D_0893B164 + 0x62, D_0893B166 + D_0893B168 * 2, &D_08938478, func_0885151C(D_089CC438, D_089AC588[arg0->unk537]));
        } else {
            if (arg0->unk528 & 0x20) {
                flags |= 0x10;
            } else {
                flags |= 0x50;
            }
            color = 0x8000C040;
        }
        break;
    case 2:
        {
            Unk0882F580_1 box;
            s16 w[7] = { 0, 0, 0x10, 0, 0, 0, 0 };
            s16 h[7] = { 0, 0, 2, 0, 0, 0, 0 };
            s32 k;

            k = D_08A631A0->unkF7A574;
            D_089384B8.unk0 = 0xF8 - w[k];
            D_089384B8.unk8 = h[k] + 9;
            func_0882FA24(&box, (Unk09CD0610 *)&D_089384B8, 0, 0, 0);
            func_0882F580(arg0, &box, 0, arg0->unk5B9, 0xFF, 0);
            val = arg0->unk5BA == 0 ? 0 : 10;
            func_088915B0(D_08A631A8, (s16)box.unkC, (s16)box.unkE, val, &D_08938478, func_0885151C(D_089CC438, D_089AC840));
        }
    case 3:
    case 4:
        func_0882FC50(arg0, &D_089384A4, func_0885151C(D_089CC438, D_089AC838), 0xFF);
        if (arg0->unk5B4 > 0) {
            func_08890E38(D_08A631A8, 0);
            func_08891474(D_08A631A8, D_089384B0, D_089384B2 + D_089384B4, &D_08938478, func_08851528(D_089CC438, (u16)arg0->unk5A8->unk2));
            val = (s8) func_0885BE08(D_08A62C50, arg0->unk5A8, 0);
            func_08890E38(D_08A631A8, D_0893AF2C[func_0885C718(val)]);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 2, func_0885151C(D_089CC438, D_089AC83C), (s8) val);
            func_08890E38(D_08A631A8, 0);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 3, &D_08938478, func_08825104(arg0, arg0->unk5A8));
            key = arg0->unk5B4;
            i = 0;
            p = tbl;
            do {
                if (key == p->unk0) {
                    r = func_08828F3C(arg0, &tbl[i]);
                    if (r >= 0) {
                        switch (r) {
                        case 0:
                            func_08890E38(D_08A631A8, 2);
                            break;
                        case 1:
                            func_08890E38(D_08A631A8, 6);
                            break;
                        }
                    }
                    break;
                }
                i++;
                p++;
            } while (i < 24);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 4, &D_08938540, (u16) func_088568AC(D_089CC438, *(u16 *)&arg0->unk5B4), D_0899D198[arg0->unk5B4].unk3);
            func_08890E38(D_08A631A8, 0);
        } else {
            func_08890E38(D_08A631A8, 10);
            str = func_0885151C(D_089CC438, D_089AC83A);
            func_08891474(D_08A631A8, D_089384B0, D_089384B2 + D_089384B4, &D_08938478, str);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 2, &D_08938478, func_0885151C(D_089CC438, D_089AC83E));
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 3, &D_08938478, str);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 4, &D_08938478, str);
        }
        break;
    case 5:
    case 6:
        {
            u16 k;

            if (arg0->unk5B6 != 0x9B) {
                val = arg0->unk5E5;
                k = 7;
            } else {
                k = 8;
                val = 1;
            }
            func_0882FC50(arg0, &D_089384A4, func_0885151C(D_089CC438, D_089AC834[k]), 0xFF);
            n = (u16) func_088568AC(D_089CC438, *(u16 *)&arg0->unk5B6);
            cnt = D_0899D198[arg0->unk5B6].unk3;
            func_08890E38(D_08A631A8, 0);
            func_08891474(D_08A631A8, D_089384B0, D_089384B2 + D_089384B4, &D_08938478, func_08851528(D_089CC438, *(u16 *)&arg0->unk5B6));
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 3, &D_08938548, (u16) val);
            key = arg0->unk5B4;
            i = 0;
            p = tbl;
            do {
                if (key == p->unk0) {
                    r = func_08828F3C(arg0, &tbl[i]);
                    if (r >= 0) {
                        switch (r) {
                        case 0:
                            func_08890E38(D_08A631A8, 2);
                            break;
                        case 1:
                            func_08890E38(D_08A631A8, 6);
                            break;
                        }
                    }
                    break;
                }
                i++;
                p++;
            } while (i < 24);
            func_08891474(D_08A631A8, y, D_089384B2 + D_089384B4 * 4, &D_08938540, (u16) n, (u16) cnt);
            func_08890E38(D_08A631A8, 0);
        }
        break;
    }
    func_088197A0(arg0, arg0->unk586, color, flags, 0);
}

}
