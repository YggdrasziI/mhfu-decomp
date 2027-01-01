#ifndef UNK_SHOP_H
#define UNK_SHOP_H

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_singleton.h"

/* Four objects of lobby_task.ovl. The roles are read from the code (hypotheses). */

/* an element of the queue of D_09B23690 */
typedef struct Unk09B23690_0 {
    /* 0x0 */ int unk0; /* kind, 0: free */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8[31]; /* depends on the kind */
} Unk09B23690_0;

/* Object of D_09B23690: a queue of requests; the first one is the current one. Constructor
 * func_09A7C818_lobby_task, destructor func_09A7C848_lobby_task. */
#ifdef __cplusplus
struct Unk09B23690;
extern "C" Unk09B23690 *D_09B23690_lobby_task;
struct Unk09B23690 : public UnkSingleton<Unk09B23690, &D_09B23690_lobby_task> {
    Unk09B23690(); /* func_09A7C818_lobby_task */
    ~Unk09B23690(); /* func_09A7C848_lobby_task */
#else
typedef struct Unk09B23690 {
#endif
    /* 0x0 */ Unk09B23690_0 unk0[8];
    /* 0x420 */ int unk420; /* step of the current request */
    /* 0x424 */ unsigned char unk424;
#ifdef __cplusplus
};
#else
} Unk09B23690;
#endif

/* an element of the lists of D_09B23698 */
typedef struct Unk09B23698_6C {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ char *unk4; /* name */
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned short unkC; /* identifier */
    /* 0xE */ unsigned short unkE;
} Unk09B23698_6C;

/* Object of D_09B23698: the shop and the forge, func_09A7E5D8 to func_09A85F38 and
 * func_09A9FAC8 to func_09AA8FB0 of lobby_task.ovl. Part 0x40 of Unk09B22D70 (unk_lobby.h). */
#ifdef __cplusplus
struct Unk09B23698;
extern "C" Unk09B23698 *D_09B23698_lobby_task;
struct Unk09B23698 : public UnkSingleton<Unk09B23698, &D_09B23698_lobby_task> {
    Unk09B23698() {} /* func_09A7C7F8_lobby_task */
#else
typedef struct Unk09B23698 {
#endif
    /* 0x0 */ Unk088CE05C *unk0; /* the player */
    /* 0x4 */ struct Unk089BB034 *unk4; /* the seller, one of the characters of the village */
    /* 0x8 */ char *unk8; /* title */
    /* 0xC */ unsigned short *unkC;
    /* 0x10 */ Unk09B23698_6C *unk10; /* list that is shown */
    /* 0x14 */ unsigned short *unk14; /* identifiers that are sold, ended by 0xFFFF */
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C;
    /* 0x20 */ signed char unk20;
    /* 0x21 */ signed char unk21; /* step */
    /* 0x22 */ signed char unk22;
    /* 0x23 */ signed char unk23;
    /* 0x24 */ signed char unk24; /* kind of list */
    /* 0x25 */ signed char unk25;
    /* 0x26 */ signed char unk26;
    /* 0x27 */ signed char unk27;
    /* 0x28 */ signed char unk28;
    /* 0x29 */ signed char unk29;
    /* 0x2A */ signed char unk2A;
    /* 0x2B */ signed char unk2B;
    /* 0x2C */ signed char unk2C;
    char pad2D[0x3];
    /* 0x30 */ signed char unk30;
    /* 0x32 */ short unk32; /* page */
    /* 0x34 */ short unk34; /* number of pages */
    /* 0x36 */ short unk36;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ short unk3C;
    /* 0x40 */ int unk40; /* line */
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48; /* number of lines */
    /* 0x4C */ int unk4C; /* flags */
    /* 0x50 */ signed char unk50;
    /* 0x52 */ Unk089CC438_4C0 unk52; /* the present equipment and the next one */
    /* 0x5E */ Unk089CC438_4C0 unk5E;
    /* 0x6C */ Unk09B23698_6C unk6C[0x4ED];
    /* 0x4F3C */ Unk09B23698_6C unk4F3C[0x4ED];
    /* 0x9E0C */ struct Unk089BAFB8 *unk9E0C; /* the character shown */
    /* 0x9E10 */ unsigned short unk9E10[4];
    /* 0x9E18 */ unsigned short unk9E18;
    /* 0x9E1A */ unsigned char unk9E1A;
#ifdef __cplusplus
};
#else
} Unk09B23698;
#endif

/* Object of D_09B23820: the board of the quests, func_09A86290 to func_09A8DBC0 of
 * lobby_task.ovl. Part 0x9E5C of Unk09B22D70 (unk_lobby.h). */
#ifdef __cplusplus
struct Unk09B23820;
extern "C" Unk09B23820 *D_09B23820_lobby_task;
struct Unk09B23820 : public UnkSingleton<Unk09B23820, &D_09B23820_lobby_task> {
    Unk09B23820() {} /* func_09A7C7E8_lobby_task */
#else
typedef struct Unk09B23820 {
#endif
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ unsigned short unk4[9]; /* two typed texts */
    /* 0x16 */ unsigned short unk16[33];
    /* 0x58 */ unsigned short unk58; /* identifier of a quest */
    /* 0x5A */ unsigned char unk5A; /* page */
    /* 0x5C */ int unk5C;
    /* 0x60 */ short unk60;
    /* 0x62 */ short unk62; /* cursor */
    /* 0x64 */ short unk64;
    /* 0x66 */ signed char unk66; /* step */
    /* 0x67 */ signed char unk67;
    /* 0x68 */ signed char unk68;
    /* 0x69 */ signed char unk69; /* kind */
    /* 0x6A */ signed char unk6A;
    /* 0x6B */ signed char unk6B;
    /* 0x6C */ char *unk6C;
    /* 0x70 */ int *unk70; /* files of the quests: offsets, then the data */
    /* 0x74 */ char *unk74;
    /* 0x78 */ char *unk78;
    /* 0x7C */ unsigned short unk7C;
    char pad7E[0x2];
    /* 0x80 */ unsigned short unk80[13][80]; /* identifiers of each list */
    /* 0x8A0 */ unsigned char unk8A0[13];
    /* 0x8AD */ signed char unk8AD[13];
    /* 0x8BA */ unsigned char unk8BA[13]; /* number of elements of each list */
    /* 0x8C8 */ unsigned short unk8C8;
    /* 0x8CA */ short unk8CA;
    /* 0x8CC */ char unk8CC[0x12]; /* unk4 and unk16 as texts */
    /* 0x8DE */ char unk8DE[0x42];
    /* 0x920 */ unsigned char unk920;
#ifdef __cplusplus
};
#else
} Unk09B23820;
#endif

/* Object of D_09B23A98: the characters that func_09ADBB50 creates. Destructor
 * func_09ADC948_lobby_task. */
#ifdef __cplusplus
struct Unk09B23A98;
extern "C" Unk09B23A98 *D_09B23A98_lobby_task;
struct Unk09B23A98 : public UnkSingleton<Unk09B23A98, &D_09B23A98_lobby_task> {
    Unk09B23A98();  /* inline, in the unit of the object: its constant is written in each file that sees it */
    ~Unk09B23A98(); /* func_09ADC948_lobby_task */
    void func_09ADB250_lobby_task();
    void func_09ADB2C8_lobby_task();
#else
typedef struct Unk09B23A98 {
#endif
#ifdef __cplusplus
    /* 0x0 */ void (Unk09B23A98::*unk0)(); /* the current step, called by func_09ADB208_lobby_task */
#else
    /* 0x0 */ int unk0[3]; /* a C++ pointer to member: the current step, called by func_09ADB208_lobby_task */
#endif
    /* 0xC */ UnkObj_A *unkC[20];
    /* 0x5C */ int unk5C; /* number of elements of unkC */
    /* 0x60 */ int unk60; /* cleared by func_09ADB250_lobby_task */
#ifdef __cplusplus
};
#else
} Unk09B23A98;
#endif

#endif
