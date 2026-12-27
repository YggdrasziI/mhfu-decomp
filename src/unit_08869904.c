/* unit_08869904: 0x08869904-0x0886A054 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_monsters.h"
#include "unk_result.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_quest.h"

/* func_08869904 (0x08869904-0x0886A054): clears and sets up many fields of arg0 (role unknown). */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0;
extern u8 D_08A62C8C[];
extern char D_08A5C440[];
extern u8 D_089A7EA4, D_089A7EA5, D_089A7EA6, D_089A7EA7, D_089A7EA8;
extern u8 D_089A7EA9, D_089A7EAA, D_089A7EAB, D_089A7EAC, D_089A7EAD;
extern u8 D_08A62C80, D_08A62C81, D_08A62C82, D_08A62C83, D_08A62C84;
extern u8 D_08A62C85, D_08A62C86, D_08A62C87, D_08A62C88, D_08A62C89;

extern void func_0886CA74(Unk08A62C7C *);
extern void func_0886E23C(Unk08A62C7C *);
extern void func_0886BE34(Unk08A62C7C *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0886B7C0(Unk08A62C7C *);
extern u16 func_0886B8DC(Unk08A62C7C *);
extern u8 func_0884FCB0(Unk089CC438 *);
extern void func_0886A0B4(Unk08A62C7C *, s32);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern void func_08872BFC(Unk08A62C7C *, char *);
extern u8 func_088698EC(Unk08A62C7C *);
extern void func_0886E27C(Unk08A62C7C *);
extern void func_0886BE50(Unk08A62C7C *);
extern void func_0886A444(Unk08A62C7C *);
extern void func_0886D4D8(Unk08A62C7C *);
extern void func_08895EA0(Unk089CBBEC *);
extern s32 func_08855410(Unk089CC438 *);
extern void memcpy(void *, void *, unsigned int);
extern void func_08872E48(Unk08A62C7C *, s32);
extern void func_08873554(Unk08A62C7C *, char *);
extern s32 func_08873488(Unk08A62C7C *);
extern void func_08873838(Unk08A62C7C *);

static inline u8 test_F7A57C(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

void func_08869904(Unk08A62C7C *arg0) {
    s32 i;
    char *base;
    Unk089CC438_4A0 *p;
    Unk08A62CB4 *q;

    D_089CC438->unk2E = 2;
    func_0886CA74(arg0);
    func_0886E23C(arg0);
    func_0886BE34(arg0);
    if (!test_F7A57C()) {
        for (i = 0; i < 15; i++) {
            arg0->unk11D[i] = func_088900C4(D_08A631A0, 0);
        }
    } else {
        for (i = 0; i < 15; i++) {
            arg0->unk11D[i] = D_08A62C8C[i];
        }
    }
    D_08A62C80 = D_089A7EA4;
    D_08A62C81 = D_089A7EA5;
    D_08A62C82 = D_089A7EA6;
    D_08A62C83 = D_089A7EA7;
    D_08A62C84 = D_089A7EA8;
    D_08A62C85 = D_089A7EA9;
    D_08A62C86 = D_089A7EAA;
    D_08A62C87 = D_089A7EAB;
    D_08A62C88 = D_089A7EAC;
    D_08A62C89 = D_089A7EAD;
    func_0886B7C0(arg0);
    func_0886B8DC(arg0);
    for (i = 0; i < 32; i++) {
        arg0->unk8C[i].unk0 = 0;
        arg0->unk8C[i].unk2 = 0;
    }
    for (i = 0; i < 90; i++) {
        arg0->unk1E8[i] = 0;
        arg0->unk134[i] = 0;
        arg0->unk29C[i] = 0;
        arg0->unk350[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        arg0->unk11D[i] = func_0886B8DC(arg0);
    }
    arg0->unk110 = 0;
    arg0->unk10C = 0;
    arg0->unk11C = 0;
    arg0->unk117 = 0;
    arg0->unk9 = 0;
    arg0->unk84[0][0] = 0;
    arg0->unk84[0][1] = 0;
    arg0->unk84[1][0] = 0;
    arg0->unk84[1][1] = 0;
    arg0->unk84[2][0] = 0;
    arg0->unk84[2][1] = 0;
    arg0->unk84[3][0] = 0;
    arg0->unk84[3][1] = 0;
    arg0->unk5B0[0] = 0;
    arg0->unk5B0[1] = 0;
    arg0->unk5AC = 0;
    arg0->unk5B8 = 0;
    arg0->unk84[D_089CC438->unk28][1] = func_0884FCB0(D_089CC438);
    ((char *)D_089CC438)[0x24] = 0;
    ((char *)D_089CC438)[0x25] = 0;
    ((char *)D_089CC438)[0x26] = 0;
    ((char *)D_089CC438)[0x27] = 0;
    for (i = 0; i < 5; i++) {
        arg0->unk6C[i].unk0 = 0;
        arg0->unk6C[i].unk2 = 0;
    }
    arg0->unk80 = 0;
    arg0->unk81 = 0;
    arg0->unk3 = 0;
    arg0->unk0 = 0;
    arg0->unk1 = 0;
    arg0->unk20 = 0;
    arg0->unk82 = 0;
    arg0->unk24 = 0;
    arg0->unk10 = 0;
    arg0->unk4 = 0;
    arg0->unk5C0 = 0;
    base = D_08A5C440;
    arg0->unk50 = (s32)base;
    arg0->unk4C = base;
    arg0->unk68 = (char *)(*(s32 *)arg0->unk4C + arg0->unk50);
    D_089CC438->unk6AF10 = *(s8 *)(arg0->unk68 + 0x1C);
    func_0886A0B4(arg0, 0xFF);
    arg0->unk10 = func_0886A35C(arg0, 1);
    arg0->unk83 = (arg0->unk10 - 1) / 9000;
    if (arg0->unk83 > 2) {
        arg0->unk83 = 2;
    }
    arg0->unk54 = (char *)(*(s32 *)(base + 0x10) + arg0->unk50);
    arg0->unk1C = 0;
    arg0->unk1E = 0;
    arg0->unk58 = *(s32 *)(arg0->unk68 + 0x14) + arg0->unk50;
    arg0->unk718 = (char *)(*(s32 *)(base + 0x18) + arg0->unk50);
    arg0->unk71C = (char *)(*(s32 *)(base + 0x14) + arg0->unk50);
    arg0->unk60 = *(s32 *)(base + 0x1C) + arg0->unk50;
    arg0->unk5C = (char *)(*(s32 *)(base + 0xC) + arg0->unk50);
    arg0->unk14 = *(s32 *)(arg0->unk68 + 0x8);
    arg0->unk18 = *(s32 *)(arg0->unk68 + 0xC);
    arg0->unk28 = *(s32 *)(arg0->unk68 + 0x0);
    arg0->unk7C0 = *(s8 *)(base + 0x4B);
    arg0->unk116 = *(s8 *)(base + 0x49);
    func_08872BFC(arg0, (char *)&arg0->unk7C0);
    if (func_088698EC(arg0) == 1) {
        D_089CC438->unk41A = 1;
    } else {
        D_089CC438->unk41A = 0;
    }
    arg0->unk12D = *(s8 *)(base + 0x46);
    arg0->unk12E = *(s8 *)(base + 0x47);
    arg0->unk12F = *(s8 *)(base + 0x48);
    arg0->unk130 = 0;
    arg0->unk131 = arg0->unk10 / 9000;
    func_0886E27C(arg0);
    func_0886BE50(arg0);
    for (i = 0; i < 90; i++) {
        arg0->unk5C2[i] = 0;
        arg0->unk61C[i] = 0;
    }
    func_0886A444(arg0);
    func_0886D4D8(arg0);
    func_08895EA0(D_089CBBEC);
    if (func_08855410(D_089CC438) != 0) {
        p = &D_089CC438->unk4A0;
        memcpy((char *)D_089CC438->unk6ADFC, p->unk3F28, 0x60);
        for (i = 0; i < 24; i++) {
            p->unk3F28[i].unk2 = 0;
            *(s16 *)&p->unk3F28[i].unk0 = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        func_08872E48(arg0, i);
    }
    q = D_08A62CB4;
    q->unk104 = D_089CC438->unk4A0.unk69250;
    q->unk108 = D_089CC438->unk4A0.unk69248;
    func_08873554(arg0, (char *)arg0->unk404);
    arg0->unk767 = 1;
    if (func_08873488(D_08A62C7C) != 0) {
        func_08873838(D_08A62C7C);
    }
    arg0->unk67D = 0;
    arg0->unk67E = 0;
    arg0->unk67F = 0;
    arg0->unk680 = 0;
    arg0->unk681 = 0;
    arg0->unk682 = 0;
    arg0->unk8A4 = 0;
    ((char *)D_09C121B0)[0x1278] = 0;
}
