#ifndef UNK_TYPES_BOOT_H
#define UNK_TYPES_BOOT_H

#include "unk_vec.h"

/* Structures that several units of BOOT.BIN and of the overlays share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* D_09CE10A0, D_09CE42B0, D_09B03870_lobby_task, func_088DA940 (parameter 1): a place */
typedef struct Unk09CE10A0 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ unsigned short unkC; /* angle */
    /* 0xE */ unsigned short unkE;
} Unk09CE10A0; /* 0x10 bytes */

/* func_088B21D0 (parameter 1), func_088B6BFC (parameter 1) */
typedef struct Unk088B21D0_0 {
    /* 0x0 */ signed char unk0[20];
} Unk088B21D0_0; /* 0x14 bytes */

/* func_088AFE78 (result), D_09A202EA: the message that is built. The writers advance unk0 and unk2 (func_088AFFE8, func_088B0010) */
typedef struct Unk088AFE78_r {
    /* 0x0 */ unsigned short unk0; /* length */
    /* 0x2 */ unsigned short unk2; /* position in unk18 */
    /* 0x4 */ union {
        Unk088B21D0_0 unk0;
        struct {
            /* 0x4 */ unsigned char unk0;
            /* 0x5 */ unsigned char unk1;
            /* 0x6 */ unsigned char unk2[2]; /* request */
            /* 0x8 */ unsigned char unk4[2]; /* unk2 of the message, high byte first (func_088AFFD0) */
            /* 0xA */ unsigned char unk6[2]; /* sequence number, high byte first */
            /* 0xC */ unsigned char unk8[2]; /* status (func_088AFFBC) */
            /* 0xE */ unsigned char unkA[6]; /* D_09A202B8 */
            /* 0x14 */ unsigned char unk10;
            /* 0x15 */ unsigned char unk11;
            /* 0x16 */ unsigned char unk12;
            /* 0x17 */ unsigned char unk13;
        } unk1;
    } unk4;
    /* 0x18 */ unsigned char unk18[0x300];
} Unk088AFE78_r; /* 0x318 bytes */

/* func_08821828 (parameter 2), func_08821828 (parameter 3) */
typedef struct Unk08821828_1 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
} Unk08821828_1; /* 0x2 bytes */

/* func_0882F580 (parameter 2), func_0882FA24 (parameter 1). The list box func_0882F580 draws; its template is at
 * D_089B852C. */
typedef struct Unk0882F580_1 {
    /* 0x0 */ unsigned short unk0; /* x */
    /* 0x2 */ unsigned short unk2; /* y */
    /* 0x4 */ unsigned short unk4; /* w */
    /* 0x6 */ unsigned short unk6; /* h */
    /* 0x8 */ unsigned char unk8; /* font */
    /* 0x9 */ unsigned char unk9; /* size */
    /* 0xA */ signed char unkA; /* colour */
    /* 0xB */ unsigned char unkB; /* kind */
    /* 0xC */ unsigned short unkC; /* x of the text */
    /* 0xE */ unsigned short unkE; /* y of the text */
    /* 0x10 */ unsigned short unk10; /* step from a line to the next */
    /* 0x12 */ unsigned short unk12; /* count */
    /* 0x14 */ void *unk14; /* items */
    /* 0x18 */ int unk18; /* current line; a color in some of the units */
    /* 0x1C */ unsigned short unk1C; /* cursor: x, y, w, h */
    /* 0x1E */ unsigned short unk1E;
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ unsigned short unk24; /* title x */
    /* 0x26 */ unsigned short unk26; /* title y */
} Unk0882F580_1; /* 0x28 bytes */

/* func_0883029C (parameter 2) */
typedef struct Unk0883029C_1 {
    /* 0x0 */ unsigned char unk0; /* type */
    /* 0x1 */ unsigned char unk1; /* kind */
    /* 0x2 */ unsigned short unk2;
    char pad4[0x8];
} Unk0883029C_1; /* 0xC bytes */

/* func_08859848 (parameter 6) */
typedef struct Unk08859848_5 {
    /* 0x0 */ unsigned int unk0; /* data */
    /* 0x4 */ unsigned int unk4; /* type */
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned int unkC;
    /* 0x10 */ unsigned int unk10; /* pal type */
    /* 0x14 */ unsigned int unk14; /* pal count */
} Unk08859848_5; /* 0x18 bytes */

/* func_08869570, func_09A84DD8 */
typedef struct Unk08869570_r {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
} Unk08869570_r; /* 0x18 bytes */

/* func_0889E1E0 */
typedef struct Unk0889E1E0_r {
    /* 0x0 */ signed char unk0[8];
} Unk0889E1E0_r; /* 0x8 bytes */

/* func_0889EADC (parameter 3), func_088B826C (parameter 4) */
typedef struct Unk0889EADC_2 {
    /* 0x0 */ int unk0[15];
} Unk0889EADC_2; /* 0x3C bytes */

/* func_088AA370 (parameter 1), func_088AA67C (parameter 1) */
typedef struct Unk088AA370_0 {
    /* 0x0 */ unsigned char unk0[16]; /* addr */
    /* 0x10 */ unsigned short unk10; /* port */
    /* 0x12 */ unsigned short unk12; /* local port */
} Unk088AA370_0; /* 0x14 bytes */

/* func_088AB514 (parameter 3) */
typedef struct Unk088AB514_2 {
    /* 0x0 */ unsigned char unk0; /* type */
    /* 0x2 */ unsigned short unk2; /* zero */
    /* 0x4 */ short unk4; /* item */
    /* 0x6 */ short unk6; /* count */
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
} Unk088AB514_2; /* 0xC bytes */

/* Message 2 of the consoles in a quest, sent by func_088AB514 and read by func_088AB7D8 (roles: hypotheses) */
typedef struct Unk088AB500_2_4_1 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
} Unk088AB500_2_4_1;

typedef struct Unk088AB500_2_4 {
    /* 0x0 */ unsigned char unk0; /* unk39 of the element unk0 of D_089CC438 */
    /* 0x1 */ unsigned char unk1; /* unk61 */
    /* 0x2 */ unsigned char unk2; /* unk64 */
    /* 0x4 */ unsigned short unk4; /* unk62 */
    /* 0x6 */ short unk6;
    /* 0x8 */ unsigned char unk8; /* unk40 */
    /* 0x9 */ unsigned char unk9; /* unk3A */
    char padA[0x8];
    /* 0x12 */ Unk088AB500_2_4_1 unk12;
} Unk088AB500_2_4;

/* A message between the consoles in a quest */
typedef struct Unk088AB500_2 {
    char pad0[0x2];
    /* 0x2 */ unsigned char unk2; /* kind */
    /* 0x3 */ unsigned char unk3; /* group: 10 for func_088AB7D8 */
    /* 0x4 */ union {
        Unk088AB500_2_4 unk0_2;
        Unk088AB514_2 unk0_6;
    } unk4;
} Unk088AB500_2;

/* func_088AEF64 (parameter 1), func_088B7A10 (parameter 1) */
typedef struct Unk088AEF64_0 {
    /* 0x0 */ signed char unk0[8];
} Unk088AEF64_0; /* 0x8 bytes */

/* Result that func_088B7078 gives to the function of a task. */
typedef struct Unk088B7078_4 {
    char pad0[0x8];
    /* 0x8 */ void *unk8; /* unk8 of the task */
    /* 0xC */ signed char unkC; /* 0: done, -1: failed */
    char padD[0x3];
    /* 0x10 */ unsigned short unk10; /* error code, 0x8001.. */
    char pad12[0x2];
} Unk088B7078_4; /* 0x14 bytes */

/* function called with a result: the result is passed by value */
typedef void (*Unk088B7078_Fn)(Unk088B7078_4);

/* A task of the network code (roles: hypotheses): 11 of them from D_09A43F7C, func_088B6F64 starts one, func_088B7004 runs
 * them all at each turn, func_088B7078 ends one. unk21 and unk22 are the state and the step in the state. */
typedef struct Unk088B48A4_0 {
    /* 0x0 */ void (*unk0)(void);
    /* 0x4 */ Unk088B7078_Fn unk4; /* called at the end */
    /* 0x8 */ void *unk8; /* its argument */
    /* 0xC */ int unkC; /* turns left */
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14; /* attempts left */
    char pad18[0x8];
    /* 0x20 */ unsigned char unk20; /* used */
    /* 0x21 */ unsigned char unk21; /* state */
    /* 0x22 */ unsigned char unk22; /* step */
    /* 0x23 */ unsigned char unk23;
    char pad24[0x2];
    /* 0x26 */ unsigned short unk26; /* error code */
} Unk088B48A4_0; /* 0x28 bytes */

/* func_0890D7BC (parameter 2), func_0890DB88 (parameter 2) */
typedef struct Unk0890D7BC_1 {
    /* 0x0 */ unsigned int unk0;
    /* 0x4 */ unsigned int unk4;
    /* 0x8 */ unsigned char *unk8; /* action */
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ float unk14;
} Unk0890D7BC_1; /* 0x18 bytes */

/* D_08930BDC, func_0881A7A4 (parameter 2) */
typedef struct Unk08930BDC {
    /* 0x0 */ unsigned char unk0; /* given to func_08852EE0 */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6; /* need */
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned char unkC; /* kind */
} Unk08930BDC; /* 0xE bytes */

/* D_0893843C */
typedef struct Unk0893843C {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2; /* size */
    /* 0x4 */ unsigned short unk4; /* flags */
} Unk0893843C; /* 0x6 bytes */

/* D_089391A8, func_0883185C (parameter 2) */
typedef struct Unk089391A8 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ unsigned short unk8; /* flags */
    /* 0xA */ unsigned short unkA;
} Unk089391A8; /* 0xC bytes */

/* D_0893925C, D_08939244 */
typedef struct Unk0893925C {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
} Unk0893925C; /* 0x8 bytes */

/* D_08939850, D_08939430 */
typedef struct Unk08939850 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
} Unk08939850; /* 0x8 bytes */

/* D_0893AF74 */
typedef struct Unk0893AF74 {
    /* 0x0 */ unsigned char unk0[4];
} Unk0893AF74; /* 0x4 bytes */

/* func_0882FC50 (parameter 2), D_0893B0F4 */
typedef struct Unk0893B0F4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ int unk10; /* color */
} Unk0893B0F4; /* 0x14 bytes */

typedef struct Unk0894E628_4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2; /* need */
} Unk0894E628_4; /* 0x4 bytes */

/* D_0894E628, D_0893B818 */
typedef struct Unk0894E628 {
    /* 0x0 */ unsigned char unk0; /* type */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ Unk0894E628_4 unk4[4];
    /* 0x14 */ unsigned char unk14[4]; /* flags */
    char pad18[0x2];
} Unk0894E628; /* 0x1A bytes */

typedef struct Unk089779D4_8 {
    /* 0x0 */ unsigned char unk0; /* kind */
    /* 0x1 */ signed char unk1; /* count */
} Unk089779D4_8; /* 0x2 bytes */

/* D_089779D4 */
typedef struct Unk089779D4 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1[7];
    /* 0x8 */ Unk089779D4_8 unk8[4]; /* slot */
} Unk089779D4; /* 0x10 bytes */

/* D_0899D198. Item data, 0x18 bytes each. */
typedef struct Unk0899D198 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1; /* mask */
    /* 0x2 */ unsigned char unk2; /* type */
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4; /* flags */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    char pad7[0x1];
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned int unkC; /* price to buy */
    /* 0x10 */ unsigned int unk10; /* price to sell */
    /* 0x14 */ short unk14;
    /* 0x16 */ unsigned short unk16;
} Unk0899D198; /* 0x18 bytes */

/* D_089A47D0, func_0885B160 (parameter 3) */
typedef struct Unk089A47D0 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7; /* flags */
    /* 0x8 */ unsigned char unk8;
    char pad9[0x1];
} Unk089A47D0; /* 0xA bytes */

/* D_089A8624, D_089A857C */
typedef struct Unk089A8624 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
} Unk089A8624; /* 0x6 bytes */

/* D_09A0EB80 */
typedef struct Unk09A0EB80 {
    /* 0x0 */ int unk0;
    /* 0x4 */ char unk4[64];
    /* 0x44 */ int unk44;
} Unk09A0EB80; /* 0x48 bytes */

/* D_09A1D72C */
typedef struct Unk09A1D72C {
    /* 0x0 */ int unk0; /* sock */
    /* 0x4 */ unsigned char unk4[16]; /* addr */
    /* 0x14 */ unsigned short unk14; /* port */
    /* 0x16 */ char unk16[2];
} Unk09A1D72C; /* 0x18 bytes */

/* D_09A1DB60, func_088AC308 (parameter 1) */
typedef struct Unk09A1DB60 {
    /* 0x0 */ unsigned char unk0; /* busy */
    /* 0x1 */ unsigned char unk1; /* step */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4; /* mode */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ char unk6[2];
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
} Unk09A1DB60; /* 0x18 bytes */

/* the game as sceNetAdhocctlInit takes it, D_09A1DAF0 */
typedef struct Unk09A1DAF0 {
    /* 0x0 */ int unk0;
    /* 0x4 */ char unk4[9]; /* code of the disc, without an end */
} Unk09A1DAF0; /* 0x10 bytes */

/* network settings screen of the system, D_09A1DB0C; the names are those of its public description */
typedef struct Unk09A1DB0C {
    /* 0x0 */ int unk0; /* size */
    /* 0x4 */ int unk4; /* language */
    /* 0x8 */ int unk8; /* buttonSwap */
    /* 0xC */ int unkC; /* graphicsThread */
    /* 0x10 */ int unk10; /* accessThread */
    /* 0x14 */ int unk14; /* fontThread */
    /* 0x18 */ int unk18; /* soundThread */
    /* 0x1C */ int unk1C; /* result */
    /* 0x20 */ int unk20[4]; /* reserved */
    /* 0x30 */ int unk30; /* action */
    /* 0x34 */ void *unk34; /* adhocparam */
    /* 0x38 */ int unk38; /* hotspot */
    /* 0x3C */ int unk3C; /* hotspot_connected */
    /* 0x40 */ int unk40; /* wifisp */
} Unk09A1DB0C; /* 0x44 bytes */

/* a function called when the network changes; D_09A1DB78[8] */
typedef struct Unk09A1DB78 {
    /* 0x0 */ void (*unk0)(int, int, void *);
    /* 0x4 */ void *unk4;
} Unk09A1DB78;

/* D_09A1FC5C */
typedef struct Unk09A1FC5C {
    /* 0x0 */ unsigned char unk0[6];
    /* 0x6 */ char unk6[10];
    /* 0x10 */ int unk10;
    /* 0x14 */ unsigned short unk14; /* active */
    /* 0x16 */ unsigned short unk16;
} Unk09A1FC5C; /* 0x18 bytes */

/* D_09A1FC44: what is to be sent; D_09A1FC50: the same for the other kind of socket */
typedef struct Unk09A1FC44 {
    /* 0x0 */ int unk0; /* bytes in use */
    /* 0x4 */ unsigned int unk4; /* size of the buffer */
    /* 0x8 */ char *unk8;
} Unk09A1FC44;

/* D_09A28884 */
typedef struct Unk09A28884 {
    /* 0x0 */ signed char unk0[18];
} Unk09A28884; /* 0x12 bytes */

/* D_09A2889C, func_088AFA2C (parameter 2) */
typedef struct Unk09A2889C_0 {
    /* 0x0 */ signed char unk0[160];
} Unk09A2889C_0; /* 0xA0 bytes */

typedef struct Unk09A2889C {
    /* 0x0 */ Unk09A2889C_0 unk0;
    /* 0xA0 */ unsigned short unkA0; /* length */
    /* 0xA2 */ unsigned char unkA2;
    /* 0xA3 */ unsigned char unkA3;
#ifdef __cplusplus
    Unk09A2889C &operator=(const Unk09A2889C &o) {
        *(Unk09A2889C_0 *) &unk0 = *(Unk09A2889C_0 *) &o.unk0;
        unkA0 = o.unkA0;
        unkA2 = o.unkA2;
        unkA3 = o.unkA3;
        return *this;
    }
#endif
} Unk09A2889C; /* 0xA4 bytes */

typedef struct Unk09A29CD0_0 {
    /* 0x0 */ signed char unk0[6];
} Unk09A29CD0_0; /* 0x6 bytes */

/* D_09A29CD0, func_088B3744 (parameter 1) */
typedef struct Unk09A29CD0 {
    /* 0x0 */ Unk09A29CD0_0 unk0;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
#ifdef __cplusplus
    Unk09A29CD0 &operator=(const Unk09A29CD0 &o) {
        *(Unk09A29CD0_0 *) &unk0 = *(Unk09A29CD0_0 *) &o.unk0;
        unk6 = o.unk6;
        unk7 = o.unk7;
        return *this;
    }
#endif
} Unk09A29CD0; /* 0x8 bytes */

/* func_088B6964 (parameter 2), func_088B1668 (parameter 2) */
typedef struct Unk09A29D44 {
    /* 0x0 */ short unk0[82];
} Unk09A29D44; /* 0xA4 bytes */

/* the text field of the keyboard of the system, D_09A521B4 */
typedef struct Unk09A521B4 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10; /* kind of characters */
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ unsigned short *unk1C;
    /* 0x20 */ unsigned short *unk20; /* text at the start */
    /* 0x24 */ int unk24; /* size of the text */
    /* 0x28 */ unsigned short *unk28; /* text typed */
    /* 0x2C */ int unk2C; /* 2: typed */
    /* 0x30 */ int unk30; /* longest text */
} Unk09A521B4; /* 0x34 bytes */

/* D_09A521E8 */
typedef struct Unk09A521E8 {
    /* 0x0 */ int unk0[13];
    /* 0x34 */ void *unk34; /* data */
    /* 0x38 */ int unk38; /* state */
    /* 0x3C */ int unk3C;
} Unk09A521E8; /* 0x40 bytes */

/* func_09AD7A08 (parameter 2) */
typedef struct Unk09AD7A08_1 {
    /* 0x0 */ float unk0[4];
} Unk09AD7A08_1; /* 0x10 bytes */

/* func_09C344D8 (parameter 2), func_09C34778 (parameter 2) */
typedef struct Unk09C344D8_1 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ float unk20; /* radius */
    char pad24[0xC];
    /* 0x30 */ Vec unk30; /* axis */
    /* 0x40 */ Vec unk40; /* center */
    /* 0x50 */ float unk50; /* bound */
} Unk09C344D8_1; /* 0x54 bytes */

/* func_09C3B6F8 (parameter 2), func_09C3B6C0 (parameter 2) */
typedef struct Unk09C3B6F8_1 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ float unk2C;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
} Unk09C3B6F8_1; /* 0x38 bytes */

/* func_088125A4 (parameter 3) */
typedef struct Unk088125A4_2 {
    /* 0x0 */ unsigned int unk0;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned int unk8;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ unsigned int unk10;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
} Unk088125A4_2; /* 0x18 bytes */

/* func_088AAED0 (parameter 1) */
typedef struct Unk088AAED0_0 {
    /* 0x0 */ char unk0[18]; /* addr */
    /* 0x12 */ unsigned short unk12; /* local port */
} Unk088AAED0_0; /* 0x14 bytes */

/* D_089A4E88 */
typedef struct Unk089A4E88 {
    /* 0x0 */ unsigned char unk0; /* count */
    /* 0x1 */ unsigned char unk1; /* start */
} Unk089A4E88; /* 0x2 bytes */

/* D_09CD8FB0 */
typedef struct Unk09CD8FB0 {
    /* 0x0 */ unsigned short unk0[21];
    /* 0x2A */ unsigned char unk2A;
    /* 0x2B */ unsigned char unk2B;
    /* 0x2C */ float unk2C;
    /* 0x30 */ short unk30;
    /* 0x32 */ unsigned char unk32;
    /* 0x33 */ unsigned char unk33;
} Unk09CD8FB0; /* 0x34 bytes */

/* D_09A29174, D_09A28B98 */
typedef struct Unk09A29174 {
    /* 0x0 */ signed char unk0[6];
} Unk09A29174; /* 0x6 bytes */

/* func_088AEF98 (parameter 1), func_088B7C7C (parameter 3) */
typedef struct Unk09A20602 {
    /* 0x0 */ unsigned char unk0[17];
    /* 0x11 */ unsigned char unk11;
    char pad12[0x2];
} Unk09A20602; /* 0x14 bytes */

typedef struct Unk09A291BC_0 {
    /* 0x0 */ signed char unk0[18];
} Unk09A291BC_0; /* 0x12 bytes */

/* D_09A291BC, func_088B4E54 (parameter 3) */
typedef struct Unk09A291BC {
    /* 0x0 */ Unk09A291BC_0 unk0;
    /* 0x12 */ unsigned short unk12; /* length */
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
#ifdef __cplusplus
    Unk09A291BC &operator=(const Unk09A291BC &o) {
        *(Unk09A291BC_0 *) &unk0 = *(Unk09A291BC_0 *) &o.unk0;
        unk12 = o.unk12;
        unk14 = o.unk14;
        unk15 = o.unk15;
        return *this;
    }
#endif
} Unk09A291BC; /* 0x16 bytes */

/* D_09A2887C: a console, with its address and the two texts it sends */
#ifdef __cplusplus
struct Unk09A2887C_0 {
    /* 0x0 */ Unk09A29CD0 unk0;
    /* 0x8 */ Unk09A291BC unk8;
    char pad1E[0x2];
    /* 0x20 */ Unk09A2889C unk20;
    Unk09A2887C_0 &operator=(const Unk09A2887C_0 &o) {
        unk0 = o.unk0;
        unk8 = o.unk8;
        unk20 = o.unk20;
        return *this;
    }
};
struct Unk09A2887C : public Unk09A2887C_0 {
#else
typedef struct Unk09A2887C {
    /* 0x0 */ Unk09A29CD0 unk0;
    /* 0x8 */ Unk09A291BC unk8;
    char pad1E[0x2];
    /* 0x20 */ Unk09A2889C unk20;
#endif
    /* 0xC4 */ unsigned char unkC4;
    /* 0xC5 */ unsigned char unkC5;
    /* 0xC6 */ unsigned char unkC6;
    /* 0xC7 */ unsigned char unkC7;
#ifdef __cplusplus
};
#else
} Unk09A2887C; /* 0xC8 bytes */
#endif

typedef struct Unk088B3A3C_0_8_0 {
    /* 0x0 */ signed char unk0[66];
} Unk088B3A3C_0_8_0; /* 0x42 bytes */

typedef struct Unk088B3A3C_0_8 {
    /* 0x0 */ Unk088B3A3C_0_8_0 unk0;
    /* 0x42 */ unsigned short unk42; /* length */
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
#ifdef __cplusplus
    Unk088B3A3C_0_8 &operator=(const Unk088B3A3C_0_8 &o) {
        unk0 = o.unk0;
        unk42 = o.unk42;
        unk44 = o.unk44;
        unk45 = o.unk45;
        return *this;
    }
#endif
} Unk088B3A3C_0_8; /* 0x46 bytes */

typedef struct Unk088B3A3C_0_5A {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
} Unk088B3A3C_0_5A; /* 0x2 bytes */

typedef struct Unk088B3A3C_0_5C {
    /* 0x0 */ signed char unk0[8];
} Unk088B3A3C_0_5C; /* 0x8 bytes */

/* A room (roles: hypotheses), func_088B3A3C (parameter 1): four of them at 0xCB8 of D_09A2851C, the own one at 0x67C */
typedef struct Unk088B3A3C_0 {
    /* 0x0 */ Unk09A29CD0 unk0; /* address */
    /* 0x8 */ Unk088B3A3C_0_8 unk8; /* text */
    char pad4E[0x2];
    /* 0x50 */ unsigned int unk50;
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ unsigned short unk58;
    /* 0x5A */ Unk088B3A3C_0_5A unk5A;
    /* 0x5C */ Unk088B3A3C_0_5C unk5C;
#ifdef __cplusplus
    Unk088B3A3C_0 &operator=(const Unk088B3A3C_0 &o) {
        unk0 = o.unk0;
        unk8 = o.unk8;
        unk50 = o.unk50;
        unk54 = o.unk54;
        unk55 = o.unk55;
        unk56 = o.unk56;
        unk57 = o.unk57;
        unk58 = o.unk58;
        unk5A.unk0 = o.unk5A.unk0;
        unk5A.unk1 = o.unk5A.unk1;
        unk5C = o.unk5C;
        return *this;
    }
#endif
} Unk088B3A3C_0; /* 0x64 bytes */

/* func_088B3778 (parameter 1): the texts and values of the room to open */
typedef struct Unk088B3778_0 {
    /* 0x0 */ Unk09A291BC unk0;
    char pad16[0x2];
    /* 0x18 */ Unk088B3A3C_0_8 unk18;
    char pad5E[0x2];
    /* 0x60 */ int unk60;
    /* 0x64 */ unsigned char unk64;
    char pad65[0x3];
    /* 0x68 */ signed char unk68[8];
} Unk088B3778_0; /* 0x70 bytes */

/* A console that answers, or not */
typedef struct Unk09A2851C_C6C {
    /* 0x0 */ Unk088AEF64_0 unk0; /* address */
    /* 0x8 */ short unk8; /* turns left */
    /* 0xA */ unsigned char unkA; /* attempts */
    /* 0xB */ unsigned char unkB;
} Unk09A2851C_C6C; /* 0xC bytes */

/* A message that waits for its answer */
typedef struct Unk09A2851C_1C60 {
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1; /* attempts left */
    char pad2[0x2];
    /* 0x4 */ Unk088B7078_Fn unk4; /* called with the result */
    /* 0x8 */ void *unk8; /* its argument */
    /* 0xC */ Unk088B21D0_0 unkC; /* identifier of the message */
    /* 0x20 */ int unk20; /* turns left */
    /* 0x24 */ unsigned char unk24[0x318]; /* the message */
} Unk09A2851C_1C60; /* 0x33C bytes */

/* Identifiers of the last messages of a console */
typedef struct Unk09A2851C_1BC18 {
    /* 0x0 */ Unk088AEF64_0 unk0; /* address */
    /* 0x8 */ Unk088B21D0_0 unk8[8];
} Unk09A2851C_1BC18; /* 0xA8 bytes */

/* D_09A2851C: state of the exchanges between consoles, cleared as a whole by func_088B0A58 and func_088B0B14 */
/* a console found by the scan, func_088B0724 */
typedef struct Unk09A2851C_434 {
    /* 0x0 */ char unk0[0xC]; /* address */
    /* 0xC */ unsigned char unkC;
    char padD[0x3];
} Unk09A2851C_434; /* 0x10 bytes */

typedef struct Unk09A2851C {
    /* 0x0 */ signed char unk0[0x18];
    /* 0x18 */ char unk18[0x32F]; /* result of sceNetAdhocctlGetScanInfo (func_088B0724) */
    /* 0x347 */ unsigned char unk347;
    char pad348[0x8];
    /* 0x350 */ int unk350;
    /* 0x354 */ int unk354;
    char pad358[0x1];
    /* 0x359 */ unsigned char unk359;
    /* 0x35A */ unsigned char unk35A; /* 1: this console holds the room */
    /* 0x35B */ unsigned char unk35B;
    /* 0x35C */ unsigned char unk35C;
    char pad35D[0x3];
    /* 0x360 */ Unk09A2887C unk360; /* this console */
    /* 0x428 */ char unk428[0xC]; /* func_088B089C */
    /* 0x434 */ Unk09A2851C_434 unk434[24];
    /* 0x5B4 */ Unk09A2887C unk5B4;
    /* 0x67C */ Unk088B3A3C_0 unk67C; /* the room */
    /* 0x6E0 */ Unk09A2887C unk6E0;
    /* 0x7A8 */ char unk7A8[0x190]; /* cleared by func_088B4120 */
    /* 0x938 */ Unk09A2887C unk938[4];
    /* 0xC58 */ Unk09A29CD0 unkC58;
    /* 0xC60 */ unsigned short unkC60;
    /* 0xC62 */ unsigned char unkC62;
    char padC63[0x3];
    /* 0xC66 */ short unkC66;
    char padC68[0x2];
    /* 0xC6A */ unsigned char unkC6A;
    char padC6B[0x1];
    /* 0xC6C */ Unk09A2851C_C6C unkC6C[4];
    /* 0xC9C */ unsigned char unkC9C;
    char padC9D[0x3];
    /* 0xCA0 */ Unk09A291BC unkCA0;
    char padCB6[0x2];
    /* 0xCB8 */ Unk088B3A3C_0 unkCB8[4];
    /* 0xE48 */ Unk09A2887C unkE48[4];
    /* 0x1168 */ unsigned char unk1168;
    /* 0x1169 */ unsigned char unk1169;
    char pad116A[0x2];
    /* 0x116C */ Unk09A2887C unk116C[4];
    /* 0x148C */ unsigned char unk148C;
    /* 0x148D */ unsigned char unk148D;
    char pad148E[0x2];
    /* 0x1490 */ unsigned char unk1490;
    /* 0x1491 */ unsigned char unk1491;
    char pad1492[0x2];
    /* 0x1494 */ Unk09A2887C unk1494[4];
    /* 0x17B4 */ Unk09A29CD0 unk17B4;
    /* 0x17BC */ Unk088B3A3C_0 unk17BC;
    /* 0x1820 */ Unk09A29CD0 unk1820;
    /* 0x1828 */ Unk09A29D44 unk1828;
    char pad18CC[0x4];
    /* 0x18D0 */ char unk18D0[0x6C];
    /* 0x193C */ char unk193C[0x324]; /* message received by func_088AE610 */
    /* 0x1C60 */ Unk09A2851C_1C60 unk1C60[0x80];
    /* 0x1BA60 */ Unk088B48A4_0 unk1BA60[0xB];
    /* 0x1BC18 */ Unk09A2851C_1BC18 unk1BC18[0x10];
    /* 0x1C698 */ Unk088B7078_Fn unk1C698[0x15]; /* called for each event */
    /* 0x1C6EC */ void *unk1C6EC[0x15]; /* their arguments */
} Unk09A2851C; /* 0x1C740 bytes */

/* D_09A1FDE0: consoles found and messages received (roles: hypotheses), cleared as a whole by func_088B0A58 */
typedef struct Unk09A1FDE0 {
    /* 0x0 */ unsigned char unk0; /* state */
    char pad1[0x3];
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    char padA[0x1A];
    /* 0x24 */ unsigned int unk24; /* number of entries of unk28 */
    /* 0x28 */ Unk088AEF64_0 unk28[18]; /* func_088AEC3C */
    /* 0xB8 */ Unk09A2887C unkB8[4]; /* the consoles */
    char pad3D8[0x30];
    /* 0x408 */ int unk408;
    /* 0x40C */ int unk40C;
    /* 0x410 */ Unk09A2887C unk410; /* this console */
    /* 0x4D8 */ unsigned char unk4D8[6]; /* address given to the messages (func_088AFE90) */
    char pad4DE[0x2];
    /* 0x4E0 */ Unk088AEF64_0 unk4E0; /* address of the sender (func_088AFC34) */
    /* 0x4E8 */ int unk4E8;
    char pad4EC[0x4];
    /* 0x4F0 */ int unk4F0;
    /* 0x4F4 */ unsigned short unk4F4; /* sequence number of the messages (func_088AFE90) */
    char pad4F6[0x6];
    /* 0x4FC */ unsigned short unk4FC; /* fields of the received header, func_088AE988 */
    /* 0x4FE */ unsigned short unk4FE;
    /* 0x500 */ unsigned short unk500[2];
    /* 0x504 */ signed char unk504;
    char pad505[0x1];
    /* 0x506 */ unsigned short unk506;
    /* 0x508 */ unsigned char unk508;
    char pad509[0x1];
    /* 0x50A */ Unk088AFE78_r unk50A; /* the message that is built */
    /* 0x822 */ Unk09A20602 unk822; /* the received header */
    char pad836[0x2];
    /* 0x838 */ int unk838[0x1FC0]; /* received bytes, counted in words (func_088AFC34) */
    /* 0x8738 */ unsigned int unk8738; /* number of bytes received */
} Unk09A1FDE0; /* 0x873C bytes */

/* func_088AD1EC, func_088AD378 (parameter 1). One block of a memory area. */
typedef struct Unk088AD1EC_0_C {
    /* 0x0 */ int unk0; /* size, 0: free entry */
    /* 0x4 */ char *unk4; /* address */
    /* 0x8 */ struct Unk088AD1EC_0_C *unk8; /* next block, by address */
} Unk088AD1EC_0_C; /* 0xC bytes */

/* func_088AD1EC, func_088AD378 (parameter 1). A memory area with its table of blocks. */
typedef struct Unk088AD1EC_0 {
    /* 0x0 */ int unk0; /* the sizes are rounded up to a multiple of it */
    /* 0x4 */ char *unk4; /* the memory */
    /* 0x8 */ int unk8; /* its size */
    /* 0xC */ Unk088AD1EC_0_C *unkC; /* the table */
    /* 0x10 */ int unk10; /* its number of entries */
    /* 0x14 */ unsigned short unk14; /* the semaphore is taken when it is not zero */
    /* 0x16 */ short unk16;
    /* 0x18 */ Unk088AD1EC_0_C *unk18; /* head, before the memory */
    /* 0x1C */ Unk088AD1EC_0_C *unk1C; /* tail, after it */
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
} Unk088AD1EC_0; /* 0x28 bytes */

/* D_089B5440, D_089B54B4: the lines said by two kinds of monsters */
typedef struct Unk089B5440 {
    /* 0x0 */ unsigned char unk0; /* kind: 1, 4 and 5 give 30 to unk28 (func_09AF9E78) */
    /* 0x1 */ unsigned char unk1; /* next line, 0xFF for none */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned short unk4; /* text */
} Unk089B5440; /* 6 bytes */

#endif
