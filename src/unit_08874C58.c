/* unit_08874C58: 0x08874C58-0x08876574 (ULES01213)
 *
 * Bounds (hypothesis): 1 large state-machine function (36-case switch on
 * the state word at 0xA0) between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match (the
 * division by 100 is a multiplication, the remainder stays a `div`).
 * The switch table is emitted in the object's own data (the original is
 * jtbl_08931734, 36 words).
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_result.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern s32 func_08874AB0(Unk08A62CB4 *);
extern void func_0887D0D0(Unk08A62CB4 *);
extern void func_0887EA88(Unk08A62CB4 *);
extern s32 func_08855410(Unk089CC438 *);
extern void func_0887EB20(Unk08A62CB4 *);
extern void func_088553DC(Unk089CC438 *);
extern void func_088741D4(Unk08A62CB4 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_088588BC(Unk089CC438 *, char *, s16, u16);
extern void func_08879198(Unk08A62CB4 *);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08869424(char *);
extern void func_088585E8(Unk089CC438 *, char *, s32, s32, s32);
extern s32 func_088552E0(Unk089CC438 *);
extern s32 func_08873488(Unk08A62C7C *);
extern char *func_08857C38(Unk089CC438 *);
extern void func_09C26AE0(Unk09CFBBC8 *, char *);
extern s32 func_08874190(Unk08A62CB4 *, s16);
extern u8 func_0887CA08(Unk08A62CB4 *);
extern void func_0884FE10(char *, u16);
extern void func_08857148(Unk089CC438 *, u16, s32);
extern void func_0886F894(Unk08A62C7C *);
extern void func_08823DB0(Unk089CBBEC *);
extern void func_088D8900(UnkObj_A *);
extern void func_088765C0(Unk08A62CB4 *);
extern void func_08872980(Unk08A62C7C *);
extern s32 func_08823E18(Unk089CBBEC *, s32);
extern void func_08824B14(Unk089CBBEC *, s32);
extern void func_08823DEC(Unk089CBBEC *);
extern void func_088739A4(Unk08A62C7C *);
extern void func_08873A0C(Unk08A62C7C *);
extern void func_08873CC0(Unk08A62C7C *);
extern void func_0887D0B4(Unk08A62CB4 *);
extern s32 func_0887D65C(Unk08A62CB4 *);
extern void func_0887D884(Unk08A62CB4 *);
extern void func_0887DD88(Unk08A62CB4 *);
extern s32 func_0887DDD0(Unk08A62CB4 *);
extern void func_0887E030(Unk08A62CB4 *);
extern s32 func_08876710(Unk08A62CB4 *);
extern void func_08876AA8(Unk08A62CB4 *);
extern void func_08876FCC(Unk08A62CB4 *);
extern s32 func_08877100(Unk08A62CB4 *);
extern void func_088775F0(Unk08A62CB4 *);
extern void func_088795F4(Unk08A62CB4 *);
extern s32 func_08879FA4(char *);
extern void func_0887A34C(Unk08A62CB4 *);
extern void func_0887A838(Unk08A62CB4 *);
extern s32 func_0887A950(Unk08A62CB4 *);
extern void func_0887AFB8(Unk08A62CB4 *);
extern u8 func_0884FCB0(Unk089CC438 *);
extern void func_0887CCAC(Unk08A62CB4 *);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern s32 func_0887CD04(Unk08A62CB4 *);
extern void func_0887CDFC(Unk08A62CB4 *);
extern void func_08874A94(Unk08A62CB4 *);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08877EF0(Unk08A62CB4 *);
extern u64 func_0887BB48(Unk08A62CB4 *);
extern void func_0887B7C4(Unk08A62CB4 *);
extern s32 func_0887B7E0(Unk08A62CB4 *);
extern void func_0887B8D8(Unk08A62CB4 *);
extern void func_0887C708(Unk08A62CB4 *);
extern s32 func_0887C724(Unk08A62CB4 *);
extern void func_0887C81C(Unk08A62CB4 *);
extern s32 func_08878B60(Unk08A62CB4 *);
extern void func_08878BC0(Unk08A62CB4 *);
extern void func_08878BDC(Unk08A62CB4 *);
extern s32 func_088785CC(Unk08A62CB4 *, s32);
extern s32 func_08874218(Unk08A62CB4 *);
extern void func_08877BE8(Unk08A62CB4 *);
extern void func_08877C04(Unk08A62CB4 *);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern void func_08878EEC(Unk08A62CB4 *);
extern void func_08878F08(Unk08A62CB4 *);
extern s32 func_08874278(Unk08A62CB4 *, s32);
extern s32 func_08857294(Unk089CC438 *, s8);
extern void func_088505E0(Unk089CC438 *, s32);
extern void func_08850648(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern void func_0887EBFC(Unk08A62CB4 *);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern s32 func_08882F64(Unk08A62D8C *, s32);

static inline s32 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

s32 func_08874C58(Unk08A62CB4 *arg0) {
    Unk089CC438 *g;
    UnkObj_A *s2;
    s32 id;
    u8 kind;
    s32 k;
    u16 *cnt;
    s32 i;
    s32 n;
    u16 val;

    g = D_089CC438;
    s2 = func_088DCEBC(D_09A4F0C4, g->unk28);
    switch (arg0->unkA0) {
    case 0:
        if (arg0->unkC4 == 0) {
            func_08885870(D_08A62D8C, 4, 0);
        } else if (arg0->unkC4 > 4) {
            arg0->unkA0 += 1;
        }
        arg0->unkC4 += 1;
        break;
    case 1:
        func_08885530(D_08A62D8C, 1);
        arg0->unkA0 += 1;
        break;
    case 2:
        func_088807CC(D_08A62D8C, 0);
        arg0->unkA0 += 1;
        break;
    case 3:
        func_0888571C(D_08A62D8C, 1, 1);
        *(s16 *)((char *)g + 0xA) = 0;
        arg0->unk10.unkF = 0;
        func_08874AB0(arg0);
        if ((s32)((D_089CC438->unk6AF14 & 4) != 0) != 0) {
            func_0887D0D0(arg0);
            func_0887EA88(arg0);
        }
        if (func_08855410(D_089CC438) != 0) {
            func_0887EB20(arg0);
        }
        if (D_089CC438->unk2E == 7) {
            Unk08A62CB4 *cb = D_08A62CB4;

            D_089CC438->unk4A0.unk69250 = cb->unk104;
            D_089CC438->unk4A0.unk69248 = cb->unk108;
            func_088553DC(D_089CC438);
            if ((s32)((D_089CC438->unk6AF14 & 4) != 0) == 0 &&
                func_08855410(D_089CC438) == 0) {
                func_088741D4(arg0);
            }
            if (D_089CC438->unk4A0.unk6A14A < 0xFF) {
                D_089CC438->unk4A0.unk6A14A += 1;
            }
            arg0->unkA0 = 0x1B;
            func_0884D790(D_089CC01C, 1, 0);
            func_088588BC(D_089CC438, (char *)&D_08A62C7C->unk684, 0,
                          *(u16 *)(((char *)D_08A62C7C->unk68) + 0x18));
            return 0;
        }
        func_08879198(arg0);
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            char *rec;

            func_08869424((char *)D_08A62C7C);
            rec = ((char *)D_08A62C7C->unk68);
            id = *(u16 *)(rec + 0x18);
            kind = 0xFF;
            if (id >= 10000 && id < 11000) {
                kind = 0;
            } else if (id >= 11000 && id < 12000) {
                kind = 5;
            } else if (id >= 4000 && id < 5000) {
                kind = 3;
            } else if (id >= 0 && id < 2000) {
                kind = 1;
            } else if (id >= 2000 && id < 3000) {
                kind = 2;
            } else if (id >= 3000 && id < 4000) {
                kind = 6;
            } else if (id >= 61000 && id < 62000) {
                kind = 4;
            } else if (id >= 60000 && id < 61000) {
                if (*(s8 *)(rec + 0x1A) < 6) {
                    kind = 1;
                } else if (*(s8 *)(rec + 0x1A) < 9) {
                    kind = 2;
                } else {
                    kind = 6;
                }
            } else if (id >= 20000 && id < 23000) {
                kind = 4;
            }
            k = kind;
            if (k >= 0) {
                cnt = (u16 *)((char *)(k * 2) + (s32)(char *)D_089CC438 + 0x67778);
                if (*cnt < 9999) {
                    *cnt += 1;
                }
            }
            cnt = (u16 *)((char *)(s2->unk1E8 * 2) + (s32)(char *)D_089CC438 + 0x67D80);
            if (*cnt < 9999) {
                *cnt += 1;
                n = s2->unk1E8;
                val = *(u16 *)((char *)(n * 2) + (s32)(char *)D_089CC438 + 0x67D80);
                if (val % 100 == 0) {
                    func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x10, n, val / 100);
                }
            }
            arg0->unk100 = func_088552E0(D_089CC438);
            if (func_08873488(D_08A62C7C) != 0) {
                func_09C26AE0(D_09CFBBC8, func_08857C38(D_089CC438));
            }
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
                if ((u8)func_08874190(arg0, *(s16 *)((char *)D_089CC438 + 0x6AF12)) != 1 ||
                    func_0887CA08(arg0)) {
                    func_0884FE10((char *)D_089CC438, D_089CC438->unk6AF12);
                }
            } else {
                u16 m = D_089CC438->unk6AF12;

                func_0884FE10((char *)D_089CC438, m);
                if ((s32)((D_089CC438->unk6AF14 & 4) != 0) != 0) {
                    func_08857148(D_089CC438, m, arg0->unk128);
                }
            }
            if (D_08A62C7C->unk28 & 0x10) {
                *(u64 *)((char *)D_089CC438 + 0x677F8) |= D_08A62C7C->unk5B8;
            }
            func_0886F894(D_08A62C7C);
            {
                Unk089CC01C *ui = D_089CC01C;

                ui->unk2C = 0;
                ui->unk2D = 0;
                ui->unk2E = 0;
                ui->unk2F = 0xFF;
            }
            func_0884D790(D_089CC01C, 0x10, 0);
            D_089CC438->unkD = 1;
            func_08823DB0(D_089CBBEC);
            arg0->unkA0 += 1;
            func_088588BC(D_089CC438, (char *)&D_08A62C7C->unk684, 4,
                          *(u16 *)(((char *)D_08A62C7C->unk68) + 0x18));
        } else {
            arg0->unkA0 = 0xC;
            func_088D8900((UnkObj_A *)(char *)s2);
            func_088765C0(arg0);
            func_088588BC(D_089CC438, (char *)&D_08A62C7C->unk684, 1,
                          *(u16 *)(((char *)D_08A62C7C->unk68) + 0x18));
        }
        func_08872980(D_08A62C7C);
        break;
    case 4:
        if (func_08823E18(D_089CBBEC, 1) == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_088D8900((UnkObj_A *)(char *)s2);
        }
        func_08824B14(D_089CBBEC, 0);
        break;
    case 5:
        if (!busy()) {
            if (func_08873488(D_08A62C7C) != 0) {
                func_0884D790(D_089CC01C, 0x10, 0);
                func_08823DEC(D_089CBBEC);
                func_088739A4(D_08A62C7C);
                func_08873A0C(D_08A62C7C);
                func_08873CC0(D_08A62C7C);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 7;
            }
        } else {
            func_08824B14(D_089CBBEC, 0);
        }
        break;
    case 6:
        if (func_08823E18(D_089CBBEC, 1) == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_088D8900((UnkObj_A *)(char *)s2);
        }
        func_08824B14(D_089CBBEC, 0);
        break;
    case 7:
        if (!busy()) {
            if ((D_08A62C7C->unk28 & 0x1000000) &&
                       !(D_08A62C7C->unk28 & 0x800000)) {
                func_0884D790(D_089CC01C, 0x10, 0);
                func_0887D0B4(arg0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0xB;
            }
        } else {
            func_08824B14(D_089CBBEC, 0);
        }
        break;
    case 8:
        if (func_0887D65C(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887D884(arg0);
        break;
    case 9:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            func_0887DD88(arg0);
            arg0->unkA0 += 1;
        } else {
            func_0887D884(arg0);
        }
        break;
    case 10:
        if (func_0887DDD0(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887E030(arg0);
        break;
    case 11:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            D_089CC438->unkD = 0;
            func_088765C0(arg0);
            arg0->unkA0 += 1;
        } else {
            func_0887E030(arg0);
        }
        break;
    case 12:
        if ((u8)func_08876710(arg0) == 1) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_08876AA8(arg0);
        break;
    case 13:
        if (!busy()) {
            if (arg0->unk10.unkE != 0) {
                func_0884D790(D_089CC01C, 0x10, 0);
                func_08876FCC(arg0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0xF;
            }
        } else {
            func_08876AA8(arg0);
        }
        break;
    case 14:
        if ((u8)func_08877100(arg0) == 1) {
            func_088D8900((UnkObj_A *)(char *)s2);
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
        }
        func_088775F0(arg0);
        break;
    case 15:
        if (!busy()) {
            func_088795F4(arg0);
            func_0884D790(D_089CC01C, 0x10, 0);
            arg0->unkA0 += 1;
        } else {
            func_088775F0(arg0);
        }
        break;
    case 16:
        if (func_08879FA4((char *)arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887A34C(arg0);
        break;
    case 17:
        if (!busy()) {
            if (D_08A62C7C->unk28 & 0x10) {
                func_0887A838(arg0);
                func_0884D790(D_089CC01C, 0x10, 0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0x13;
            }
        } else {
            func_0887A34C(arg0);
        }
        break;
    case 18:
        if (func_0887A950(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887AFB8(arg0);
        break;
    case 19:
        if (!busy()) {
            u8 have = D_089CC438->unk4A0.unk401C;

            if (have < func_0884FCB0(D_089CC438)) {
                func_0887CCAC(arg0);
                func_0884D790(D_089CC01C, 0x10, 0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0x15;
                func_08882C24(D_08A62D8C, 0, 0x10, 0x37);
            }
        } else {
            func_0887AFB8(arg0);
        }
        break;
    case 20:
        if (func_0887CD04(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 0x1B,
                          func_0884FCB0(D_089CC438), 0);
            arg0->unkA0 += 1;
        }
        func_0887CDFC(arg0);
        break;
    case 21:
        if (!busy()) {
            if (arg0->unkCC.unk0 > 0) {
                func_08874A94(arg0);
                func_0884D790(D_089CC01C, 0x10, 0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0x17;
            }
        } else {
            func_0887CDFC(arg0);
        }
        break;
    case 22:
        if (arg0->unkA8 > 0) {
            arg0->unkA8 -= 1;
        } else if (--arg0->unkAA <= 0) {
            arg0->unkAA = 0xF;
        }
        if ((--arg0->unkAC <= 0 ||
             (arg0->unkA8 <= 0 && (func_0884FB6C(D_089CC438) & 0x4000))) &&
            arg0->unkC1 == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        func_08877EF0(arg0);
        break;
    case 23:
        if (!busy()) {
            arg0->unk10.unkF += 1;
            if (arg0->unk10.unkF >= arg0->unkCC.unk0) {
                arg0->unkF8 = func_0887BB48(arg0);
                if (arg0->unkF8 != 0) {
                    func_0884D790(D_089CC01C, 0x10, 0);
                    arg0->unkA0 += 1;
                    func_0887B7C4(arg0);
                } else {
                    arg0->unkA0 = 0x19;
                }
            } else {
                func_08874A94(arg0);
                func_0884D790(D_089CC01C, 0x10, 0);
                arg0->unkA0 = 0x16;
            }
        } else {
            func_08877EF0(arg0);
        }
        break;
    case 24:
        if (func_0887B7E0(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887B8D8(arg0);
        break;
    case 25:
        if (!busy()) {
            s32 r = func_088552E0(D_089CC438);

            if (r != arg0->unk100 && func_0886A30C(D_08A62C7C, 1) == 1 &&
                (r == 0x46 || r == 0x7A || r == 0xA7 || r == 0xC0 || r == 0x10F ||
                 r == 0x164)) {
                func_0887C708(arg0);
                func_0884D790(D_089CC01C, 0x10, 0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0x1B;
            }
        } else {
            func_0887B8D8(arg0);
        }
        break;
    case 26:
        if (func_0887C724(arg0) != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            arg0->unkA0 += 1;
        }
        func_0887C81C(arg0);
        break;
    case 27:
        if (!busy()) {
            if (func_08878B60(arg0) != 0) {
                func_0884D790(D_089CC01C, 0x10, 0);
                func_08878BC0(arg0);
                arg0->unkA0 += 1;
            } else {
                arg0->unkA0 = 0x1D;
            }
        } else {
            func_0887C81C(arg0);
        }
        break;
    case 28:
        if (arg0->unkA8 > 0) {
            arg0->unkA8 -= 1;
        } else if (--arg0->unkAA <= 0) {
            arg0->unkAA = 0xF;
        }
        if ((--arg0->unkAC <= 0 ||
             (arg0->unkA8 <= 0 && (func_0884FB6C(D_089CC438) & 0x4000))) &&
            arg0->unkC1 == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        func_08878BDC(arg0);
        break;
    case 29:
        if (!busy()) {
            s32 found;
            s32 bit;

            found = 0;
            bit = 0;
            do {
                if (func_088785CC(arg0, bit) != 0) {
                    D_089CC438->unk4A0.unk69244 |= 1 << bit;
                    found++;
                }
                if (found >= 2) {
                    break;
                }
                bit++;
            } while (bit < 0x1B);
            if (func_08878B60(arg0) != 0) {
                func_0884D790(D_089CC01C, 0x10, 0);
                func_08878BC0(arg0);
                arg0->unkA0 = 0x1C;
            } else if (func_08874218(arg0) != 0) {
                func_08877BE8(arg0);
                arg0->unkA0 += 1;
                func_0884D790(D_089CC01C, 0x10, 0);
            } else {
                arg0->unkA0 = 0x1F;
            }
        } else {
            func_08878BDC(arg0);
        }
        break;
    case 30:
        if (arg0->unkA8 > 0) {
            arg0->unkA8 -= 1;
        } else if (--arg0->unkAA <= 0) {
            arg0->unkAA = 0xF;
            arg0->unkAC ^= 1;
        }
        if ((--arg0->unkAC <= 0 ||
             (arg0->unkA8 <= 0 && (func_0884FB6C(D_089CC438) & 0x4000))) &&
            arg0->unkC1 == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        func_08877C04(arg0);
        break;
    case 31:
        if (!busy()) {
            if (!(D_089CC438->unk4A0.unk6A79D & 2) &&
                func_0884FE80(D_089CC438, 0x290E) != 0) {
                func_08878EEC(arg0);
                arg0->unkA0 += 1;
                func_0884D790(D_089CC01C, 0x10, 0);
            } else {
                arg0->unkA0 = 0x21;
            }
        } else {
            func_08877C04(arg0);
        }
        break;
    case 32:
        if (arg0->unkA8 > 0) {
            arg0->unkA8 -= 1;
        } else if (--arg0->unkAA <= 0) {
            arg0->unkAA = 0xF;
        }
        if ((--arg0->unkAC <= 0 ||
             (arg0->unkA8 <= 0 && (func_0884FB6C(D_089CC438) & 0x4000))) &&
            arg0->unkC1 == 0) {
            arg0->unkA0 += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        func_08878F08(arg0);
        break;
    case 33:
        if (!busy()) {
            if (!(D_089CC438->unk4A0.unk6A79D & 2) &&
                func_0884FE80(D_089CC438, 0x290E) != 0) {
                D_089CC438->unk4A0.unk6A79D |= 2;
            }
            arg0->unkA0 = 0x22;
        } else {
            func_08878F08(arg0);
        }
        break;
    case 34:
        if (!busy()) {
            for (i = 0; i < 0x3D; i++) {
                if (func_08874278(arg0, i) != 0) {
                    func_088505E0(D_089CC438, func_08857294(D_089CC438, i));
                    func_08850648(D_089CC438, func_08857294(D_089CC438, i));
                }
            }
            if (!(D_08A62C7C->unk28 & 0x1000010)) {
                if (D_089CC438->unk4A0.unk69248 - arg0->unk108 >= 5000) {
                    func_0884FAC4((char *)D_089CC438, 0xC8);
                }
            }
            arg0->unkA0 += 1;
            func_08882B68(D_08A62D8C, 0x10);
            arg0->unkA8 = 0x10;
        }
        break;
    case 35:
        if (--arg0->unkA8 <= 0) {
            func_0887EBFC(arg0);
            arg0->unkA0 = 0;
            return 1;
        }
        break;
    }
    if (arg0->unkC1 != 0) {
        if (arg0->unkC3 > 0) {
            arg0->unkC3 -= 1;
        } else if (arg0->unkC2 == 0) {
            func_08882D20(D_08A62D8C, 1, 0x18FF);
            arg0->unkC2 = 1;
        } else if (func_08882F64(D_08A62D8C, 1) == 0) {
            func_08882C24(D_08A62D8C, 0, 0x10, 0x7F);
            arg0->unkC1 = 0;
        }
    }
    return 0;
}
