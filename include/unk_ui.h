#ifndef UNK_UI_H
#define UNK_UI_H

#include "unk_equip.h"
#include "unk_grid.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_singleton.h"

/* A skill of an equipment, 0x12 bytes (roles: hypotheses): func_08827194 fills it, func_088275B0 keeps the list sorted by
 * unk0. The six values are those of the weapon, unk4F4[1] to [4] and unk4F4[0] of the character. */
typedef struct Unk089CBBEC_684_4 {
    signed char unk0[6];
} Unk089CBBEC_684_4;

typedef struct Unk089CBBEC_684_B {
    signed char unk0[7];
} Unk089CBBEC_684_B;

typedef struct Unk089CBBEC_684 {
    /* 0x0 */ unsigned short unk0; /* key of the sort */
    /* 0x2 */ unsigned char unk2; /* used, flags */
    /* 0x3 */ unsigned char unk3; /* the skill */
    /* 0x4 */ Unk089CBBEC_684_4 unk4; /* points of each equipment */
    /* 0xA */ signed char unkA; /* their sum */
    /* 0xB */ Unk089CBBEC_684_B unkB; /* comparison with the other character */
} Unk089CBBEC_684;

/* 0x18 bytes: func_0883D290 draws the five of them */
typedef struct Unk089CBBEC_60C {
    /* 0x0 */ char unk0[0x14]; /* text */
    /* 0x14 */ int unk14; /* -1: none */
} Unk089CBBEC_60C;

/* 0x24 bytes: a message of the queue, added by func_08830728, func_088307BC and func_08830850 */
/* an effect drawn by func_0882A168 */
typedef struct Unk089CBBEC_112A {
    /* 0x0 */ signed char unk0; /* the step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2; /* used */
    /* 0x3 */ signed char unk3; /* the kind */
    /* 0x4 */ short unk4; /* x */
    /* 0x6 */ short unk6; /* y */
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
} Unk089CBBEC_112A;

typedef struct Unk089CBBEC_E28 {
#ifdef __cplusplus
    Unk089CBBEC_E28() {}  /* func_08816B64 */
    ~Unk089CBBEC_E28() {} /* func_08816B24 */
#endif
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1; /* kind; 4 and 6: unk20 is a text, 6 on the heap */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    char pad4[0x4];
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    char padC[0xE];
    /* 0x1A */ unsigned char unk1A; /* 0xFF, 0xFE: unk20 is a text, 0xFE on the heap */
    /* 0x1B */ unsigned char unk1B; /* its number, D_089CC438->unk380 */
    /* 0x1C */ short unk1C;
    /* 0x1E */ short unk1E;
    /* 0x20 */ char *unk20;
} Unk089CBBEC_E28;

/* Unk089CBBEC from 0x1118: a small menu (func_08834B0C) */
typedef struct Unk089CBBEC_1118 {
    /* 0x0 */ unsigned char unk0; /* step */
    /* 0x1 */ unsigned char unk1[3];
    /* 0x4 */ unsigned char unk4; /* line */
    /* 0x5 */ unsigned char unk5; /* 0: not shown */
    /* 0x6 */ unsigned short unk6; /* keys */
} Unk089CBBEC_1118;

/* The object of D_089CBBEC, 0x1220 bytes: constructor func_08816A60, which clears it whole and
 * builds the twenty elements at 0xE28. The fields are those read by the functions that always
 * receive this object, and by the units that name it (2026-12-24). The sign of the 8 and 16-bit
 * fields is the most frequent one, not proven. The offsets read with several types, and the
 * tables whose bounds are not known, stay raw in the units. */
#ifdef __cplusplus
struct Unk089CBBEC;
extern "C" Unk089CBBEC *D_089CBBEC;
struct Unk089CBBEC : public UnkSingleton<Unk089CBBEC, &D_089CBBEC> {
    Unk089CBBEC(); /* func_08816A60 */
    ~Unk089CBBEC(); /* func_08816B6C */
#else
typedef struct Unk089CBBEC {
#endif
    /* 0x0 */ char unk0[0x500]; /* memory of the heap, func_088306DC */
    /* 0x500 */ Unk09C18FD0_5000 unk500; /* heap */
    /* 0x528 */ int unk528;
    /* 0x52C */ unsigned char unk52C;
    /* 0x52D */ unsigned char unk52D;
    /* 0x52E */ unsigned char unk52E;
    /* 0x52F */ unsigned char unk52F;
    /* 0x530 */ Unk088CE05C *unk530; /* the character of the local player */
    /* 0x534 */ unsigned char unk534;
    /* 0x535 */ signed char unk535;
    /* 0x536 */ signed char unk536;
    /* 0x537 */ unsigned char unk537;
    /* 0x538 */ char *unk538;
    /* 0x53C */ short unk53C[4];
    /* 0x544 */ unsigned char unk544[4];
    /* 0x548 */ short unk548;
    /* 0x54A */ short unk54A;
    /* 0x54C */ short unk54C;
    /* 0x54E */ short unk54E;
    /* 0x550 */ unsigned char unk550[4]; /* func_088421C4: one for each character, as the four shorts at 0x548 */
    /* 0x554 */ unsigned char unk554;
    char pad555[0x3];
    /* 0x558 */ int unk558;
    /* 0x55C */ int unk55C;
    /* 0x560 */ short unk560;
    /* 0x562 */ short unk562;
    /* 0x564 */ float unk564;
    /* 0x568 */ float unk568;
    /* 0x56C */ short unk56C[4];
    char pad574[0x2];
    /* 0x576 */ unsigned char unk576;
    /* 0x577 */ unsigned char unk577;
    /* 0x578 */ unsigned char unk578;
    /* 0x579 */ signed char unk579;
    /* 0x57A */ unsigned char unk57A;
    /* 0x57B */ signed char unk57B;
    /* 0x57C */ unsigned char unk57C;
    /* 0x57D */ unsigned char unk57D;
    /* 0x57E */ unsigned char unk57E;
    /* 0x57F */ unsigned char unk57F;
    /* 0x580 */ unsigned char unk580;
    /* 0x581 */ unsigned char unk581;
    /* 0x582 */ unsigned char unk582;
    /* 0x583 */ unsigned char unk583;
    /* 0x584 */ unsigned char unk584;
    /* 0x585 */ unsigned char unk585;
    /* 0x586 */ unsigned char unk586;
    /* 0x587 */ signed char unk587;
    /* 0x588 */ unsigned char unk588;
    /* 0x589 */ unsigned char unk589;
    /* 0x58A */ unsigned char unk58A;
    /* 0x58B */ unsigned char unk58B;
    /* 0x58C */ unsigned char unk58C;
    /* 0x58D */ unsigned char unk58D;
    /* 0x58E */ unsigned short unk58E;
    /* 0x590 */ unsigned short unk590;
    /* 0x592 */ signed char unk592;
    /* 0x593 */ signed char unk593;
    /* 0x594 */ signed char unk594;
    /* 0x595 */ unsigned char unk595;
    /* 0x596 */ unsigned short unk596;
    /* 0x598 */ signed char unk598;
    /* 0x599 */ signed char unk599;
    /* 0x59A */ signed char unk59A;
    /* 0x59B */ signed char unk59B;
    /* 0x59C */ unsigned short unk59C;
    /* 0x59E */ short unk59E;
    /* 0x5A0 */ unsigned char unk5A0;
    /* 0x5A1 */ unsigned char unk5A1;
    /* 0x5A2 */ unsigned char unk5A2;
    /* 0x5A3 */ unsigned char unk5A3;
    /* 0x5A4 */ unsigned short unk5A4;
    char pad5A6[0x2];
    /* 0x5A8 */ struct Unk089A47D0 *unk5A8; /* the item under the cursor */
    /* 0x5AC */ unsigned short unk5AC[2];
    /* 0x5B0 */ unsigned char unk5B0;
    /* 0x5B1 */ unsigned char unk5B1;
    /* 0x5B2 */ short unk5B2;
    /* 0x5B4 */ short unk5B4;
    /* 0x5B6 */ short unk5B6;
    /* 0x5B8 */ unsigned char unk5B8;
    /* 0x5B9 */ unsigned char unk5B9;
    /* 0x5BA */ signed char unk5BA;
    /* 0x5BB */ unsigned char unk5BB;
    /* 0x5BC */ Unk0881C68C_1 unk5BC;
    /* 0x5C8 */ unsigned short unk5C8[8];
    /* 0x5D8 */ unsigned char unk5D8;
    /* 0x5D9 */ signed char unk5D9;
    /* 0x5DA */ unsigned char unk5DA;
    /* 0x5DB */ unsigned char unk5DB;
    /* 0x5DC */ unsigned char unk5DC;
    /* 0x5DD */ unsigned char unk5DD;
    /* 0x5DE */ unsigned char unk5DE;
    /* 0x5DF */ unsigned char unk5DF;
    /* 0x5E0 */ unsigned char unk5E0;
    /* 0x5E1 */ unsigned char unk5E1;
    /* 0x5E2 */ unsigned char unk5E2;
    /* 0x5E3 */ unsigned char unk5E3;
    /* 0x5E4 */ unsigned char unk5E4;
    /* 0x5E5 */ unsigned char unk5E5;
    /* 0x5E6 */ unsigned char unk5E6;
    /* 0x5E7 */ unsigned char unk5E7;
    /* 0x5E8 */ int unk5E8;
    /* 0x5EC */ char *unk5EC; /* text that is written */
    /* 0x5F0 */ signed char unk5F0;
    char pad5F1[0x1];
    /* 0x5F2 */ short unk5F2;
    /* 0x5F4 */ int unk5F4;
    /* 0x5F8 */ signed char unk5F8;
    char pad5F9[0x1];
    /* 0x5FA */ unsigned short unk5FA;
    /* 0x5FC */ unsigned short unk5FC;
    /* 0x5FE */ unsigned char unk5FE;
    /* 0x5FF */ signed char unk5FF;
    /* 0x600 */ int unk600;
    /* 0x604 */ unsigned char unk604;
    char pad605[0x1];
    /* 0x606 */ unsigned char unk606;
    /* 0x607 */ unsigned char unk607;
    /* 0x608 */ signed char unk608;
    /* 0x609 */ signed char unk609;
    /* 0x60A */ signed char unk60A;
    char pad60B[0x1];
    /* 0x60C */ Unk089CBBEC_60C unk60C[5];
    /* 0x684 */ Unk089CBBEC_684 unk684[54];
    /* 0xA50 */ Unk089CBBEC_684 unkA50[54]; /* of the other character */
    /* 0xE1C */ Unk089CC438_4C0 unkE1C;
    /* 0xE28 */ Unk089CBBEC_E28 unkE28[20]; /* circular queue: first unk10F9, count unk10F8 */
    /* 0x10F8 */ signed char unk10F8;
    /* 0x10F9 */ signed char unk10F9;
    /* 0x10FA */ unsigned char unk10FA;
    char pad10FB[0x1];
    /* 0x10FC */ unsigned char unk10FC;
    /* 0x10FD */ signed char unk10FD;
    /* 0x10FE */ signed char unk10FE;
    /* 0x10FF */ signed char unk10FF;
    /* 0x1100 */ Unk0881C68C_1 unk1100;
    /* 0x110C */ signed char unk110C;
    /* 0x110D */ signed char unk110D;
    /* 0x110E */ unsigned char unk110E;
    char pad110F[0x1];
    /* 0x1110 */ unsigned char unk1110;
    /* 0x1111 */ unsigned char unk1111;
    /* 0x1112 */ unsigned char unk1112;
    /* 0x1113 */ signed char unk1113;
    /* 0x1114 */ unsigned char unk1114;
    /* 0x1115 */ unsigned char unk1115;
    char pad1116[0x1];
    /* 0x1117 */ unsigned char unk1117;
    /* 0x1118 */ signed char unk1118;
    /* 0x1119 */ signed char unk1119;
    /* 0x111A */ signed char unk111A;
    /* 0x111B */ signed char unk111B;
    /* 0x111C */ unsigned char unk111C;
    /* 0x111D */ unsigned char unk111D;
    /* 0x111E */ unsigned short unk111E;
    char pad1120[0xA];
    /* 0x112A */ Unk089CBBEC_112A unk112A[6];
    /* 0x1172 */ unsigned char unk1172[8]; /* address of a player, 6 bytes compared */
    /* 0x117A */ unsigned char unk117A;
    /* 0x117B */ unsigned char unk117B;
    /* 0x117C */ unsigned char unk117C;
    /* 0x117D */ unsigned char unk117D;
    /* 0x117E */ unsigned char unk117E;
    /* 0x117F */ unsigned char unk117F[3];
    char pad1182[0xA];
    /* 0x118C */ struct Unk089CC438_696FC *unk118C;
    /* 0x1190 */ unsigned char unk1190;
    char pad1191[0x3];
    /* 0x1194 */ int unk1194;
    /* 0x1198 */ int unk1198;
    /* 0x119C */ unsigned short unk119C;
    /* 0x119E */ short unk119E;
    /* 0x11A0 */ short unk11A0;
    /* 0x11A2 */ short unk11A2;
    /* 0x11A4 */ unsigned char unk11A4;
    /* 0x11A5 */ unsigned char unk11A5;
    /* 0x11A6 */ unsigned char unk11A6[5];
    /* 0x11AB */ unsigned char unk11AB;
    /* 0x11AC */ unsigned char unk11AC;
    /* 0x11AD */ unsigned char unk11AD;
    /* 0x11AE */ signed char unk11AE;
    /* 0x11AF */ signed char unk11AF;
    /* 0x11B0 */ unsigned char unk11B0;
    /* 0x11B1 */ unsigned char unk11B1;
    /* 0x11B2 */ signed char unk11B2;
    char pad11B3[0x5];
    /* 0x11B8 */ short unk11B8;
    /* 0x11BA */ short unk11BA;
    /* 0x11BC */ short unk11BC;
    /* 0x11BE */ Unk089CC438_4C0 unk11BE; /* the weapon and the armour of the player, unk4E8 and unk4F4 */
    /* 0x11CA */ Unk089CC438_4C0 unk11CA[5];
    /* 0x1206 */ unsigned char unk1206;
    /* 0x1207 */ unsigned char unk1207;
    /* 0x1208 */ unsigned short unk1208;
    /* 0x120A */ unsigned char unk120A;
    /* 0x120B */ unsigned char unk120B;
    /* 0x120C */ unsigned char unk120C;
    /* 0x120D */ unsigned char unk120D;
    /* 0x120E */ unsigned char unk120E;
    /* 0x120F */ unsigned char unk120F;
    /* 0x1210 */ signed char unk1210;
    char pad1211[0x3];
    /* 0x1214 */ int unk1214;
    /* 0x1218 */ unsigned char unk1218;
    char pad1219[0x3];
    /* 0x121C */ int unk121C;
#ifdef __cplusplus
};
#else
} Unk089CBBEC;
#endif

#endif
