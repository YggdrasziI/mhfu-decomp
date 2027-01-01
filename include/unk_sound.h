#ifndef UNK_SOUND_H
#define UNK_SOUND_H

#include "unk_atrac3.h"
#include "unk_singleton.h"

/* Object of D_08A62D8C, the sound of the game: volumes, music and effects, and the memory their data
 * is loaded in (roles read from the code that uses it: it loads the audio modules of the PSP). It is
 * the part at 0xC4A80 of Unk08A631A0, which gives its size. Constructor func_088803FC, destructor
 * func_08880498. The sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* func_088A6088 (parameter 0): a sound of a bank. The hook D_09A0FD80 of the game reads the end */
typedef struct Unk088A6088_0 {
    /* 0x0 */ unsigned char unk0;
    char pad1[3];
    /* 0x4 */ unsigned short unk4; /* flags */
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    /* 0xE */ short unkE;
    /* 0x10 */ int unk10;
    /* 0x14 */ unsigned char unk14;
    char pad15[0x1];
    /* 0x16 */ unsigned short unk16; /* next */
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ unsigned short unk1A; /* range of the change of unkC of the voice, in steps of 8 (func_0887F934) */
    /* 0x1C */ unsigned short unk1C; /* range of the change of unk8 */
    /* 0x1E */ short unk1E; /* added to unk11 */
} Unk088A6088_0;

/* func_088A6088 (parameter 1), func_0887F934 (parameter 0): the voice to start */
typedef struct Unk088A6088_1 {
    /* 0x0 */ unsigned short unk0; /* flags */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ unsigned char unk12;
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
} Unk088A6088_1; /* 0x1C bytes */

/* loading requests, one for each value of unk8B94 */
typedef struct Unk08A62D8C_8B2C {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4; /* a byte in the request 1 */
    /* 0x6 */ short unk6;
} Unk08A62D8C_8B2C;

typedef struct Unk08A62D8C_8B34 {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ short unk12;
    /* 0x14 */ int unk14; /* number of elements of unk0 and unk8 */
    /* 0x18 */ char *unk18[2];
} Unk08A62D8C_8B34;

typedef struct Unk08A62D8C_8B54 {
    /* 0x0 */ unsigned short unk0[3];
    /* 0x6 */ short unk6[3];
    /* 0xC */ unsigned char unkC;
    char padD[3];
} Unk08A62D8C_8B54;

typedef struct Unk08A62D8C_8B64 {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10[4];
    /* 0x18 */ short unk18[4];
    /* 0x20 */ unsigned char unk20[4];
    /* 0x24 */ int unk24; /* number of elements used */
    /* 0x28 */ int unk28;
    /* 0x2C */ int unk2C;
} Unk08A62D8C_8B64;

/* same first fields as Unk08A62D8C_8B64 */
typedef struct Unk08A62D8C_56243C {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10[4];
    /* 0x18 */ short unk18[4];
    /* 0x20 */ unsigned char unk20[4];
} Unk08A62D8C_56243C;

/* one of the two voices of the music; 0x18 bytes */
typedef struct Unk08A62D94_0 {
    /* 0x00 */ Unk09A0D260 *unk0; /* returned by func_088A1914, 0 for none */
    /* 0x04 */ int unk4; /* element of unk30, -1 for none */
    /* 0x08 */ int unk8; /* state, returned by func_088A2338 */
    /* 0x0C */ short unkC; /* volume */
    /* 0x0E */ short unkE;
    /* 0x10 */ short unk10; /* fade: first volume */
    /* 0x12 */ short unk12; /* last volume */
    /* 0x14 */ short unk14; /* duration */
    /* 0x16 */ short unk16; /* time left */
} Unk08A62D94_0;

/* a file in memory; 0x10 bytes */
typedef struct Unk08A62D94_30 {
    /* 0x0 */ char *unk0; /* address */
    /* 0x4 */ int unk4; /* size of the place */
    /* 0x8 */ int unk8; /* size of the file */
    /* 0xC */ unsigned short unkC; /* file, 0xFFFF for none */
    char padE[0x2];
} Unk08A62D94_30;

/* Object of D_08A62D94, the music (hypothesis). Constructor func_0888637C, destructor func_088863BC. */
#ifdef __cplusplus
struct Unk08A62D94;
extern "C" Unk08A62D94 *D_08A62D94;
struct Unk08A62D94 : public UnkSingleton<Unk08A62D94, &D_08A62D94> {
    Unk08A62D94(); /* func_0888637C */
    ~Unk08A62D94(); /* func_088863BC */
#else
typedef struct Unk08A62D94 {
#endif
    /* 0x0 */ Unk08A62D94_0 unk0[2];
    /* 0x30 */ Unk08A62D94_30 unk30[21];
    /* 0x180 */ char unk180[2][0x4400]; /* memory of the voices */
#ifdef __cplusplus
};
#else
} Unk08A62D94;
#endif

/* a bank of sounds; 0x14 bytes */
typedef struct Unk08A62D84_18 {
    /* 0x00 */ char *unk0; /* addresses of its three files */
    /* 0x04 */ char *unk4;
    /* 0x08 */ char *unk8;
    /* 0x0C */ unsigned short unkC; /* the three files, 0xFFFF for none */
    /* 0x0E */ unsigned short unkE;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ unsigned short unk12; /* flags */
} Unk08A62D84_18;

/* Object of D_08A62D84, the sound effects (hypothesis). Constructor func_0887F794, destructor
 * func_0887F7F8. */
#ifdef __cplusplus
struct Unk08A62D84;
extern "C" Unk08A62D84 *D_08A62D84;
struct Unk08A62D84 : public UnkSingleton<Unk08A62D84, &D_08A62D84> {
    Unk08A62D84(); /* func_0887F794 */
    ~Unk08A62D84(); /* func_0887F7F8 */
#else
typedef struct Unk08A62D84 {
#endif
    /* 0x0 */ char *unk0; /* memory: address */
    /* 0x4 */ char *unk4; /* D_089B918C */
    /* 0x8 */ int unk8; /* line of D_089AC454, -1 for none */
    char padC[0x4];
    /* 0x10 */ int unk10; /* output mode */
    /* 0x14 */ unsigned char unk14;
    char pad15[0x3];
    /* 0x18 */ Unk08A62D84_18 unk18[16];
    /* 0x158 */ unsigned char unk158;
    char pad159[0x3];
    /* 0x15C */ int unk15C[6];
    /* 0x174 */ short unk174; /* fade: first volume */
    /* 0x176 */ short unk176; /* last volume */
    /* 0x178 */ short unk178; /* duration */
    /* 0x17A */ short unk17A; /* time left */
    char pad17C[0x4];
#ifdef __cplusplus
};
#else
} Unk08A62D84;
#endif

/* Object of D_08A62D90, the choice of the music (hypothesis). Constructor func_08885D80, destructor
 * func_08885DB0. */
#ifdef __cplusplus
struct Unk08A62D90;
extern "C" Unk08A62D90 *D_08A62D90;
struct Unk08A62D90 : public UnkSingleton<Unk08A62D90, &D_08A62D90> {
    Unk08A62D90(); /* func_08885D80 */
    ~Unk08A62D90(); /* func_08885DB0 */
#else
typedef struct Unk08A62D90 {
#endif
    /* 0x0 */ int unk0; /* time left */
    /* 0x4 */ int unk4; /* state */
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned short unkC;
    char padE[0x2];
    /* 0x10 */ int unk10; /* volume */
    /* 0x14 */ int unk14; /* flags */
    /* 0x18 */ unsigned char unk18;
    /* 0x19 */ unsigned char unk19;
    /* 0x1A */ unsigned char unk1A;
    /* 0x1C */ unsigned short unk1C[3];
    /* 0x24 */ int unk24; /* flags */
    /* 0x28 */ unsigned short unk28;
    /* 0x2A */ short unk2A; /* time left */
#ifdef __cplusplus
};
#else
} Unk08A62D90;
#endif

#ifdef __cplusplus
struct Unk08A62D8C;
extern "C" Unk08A62D8C *D_08A62D8C;
struct Unk08A62D8C : public UnkSingleton<Unk08A62D8C, &D_08A62D8C> {
    Unk08A62D8C(); /* func_088803FC */
    ~Unk08A62D8C(); /* func_08880498 */
#else
typedef struct Unk08A62D8C {
#endif
    /* 0x0 */ Unk08A62D94 unk0; /* D_08A62D94 */
    /* 0x8980 */ Unk08A62D84 unk8980; /* D_08A62D84 */
    /* 0x8B00 */ Unk08A62D90 unk8B00; /* D_08A62D90 */
    /* 0x8B2C */ Unk08A62D8C_8B2C unk8B2C;
    /* 0x8B34 */ Unk08A62D8C_8B34 unk8B34;
    /* 0x8B54 */ Unk08A62D8C_8B54 unk8B54;
    /* 0x8B64 */ Unk08A62D8C_8B64 unk8B64;
    /* 0x8B94 */ int unk8B94; /* request being loaded, 0 for none */
    /* 0x8B98 */ int unk8B98; /* step of the request */
    char pad8B9C[0x24];
    /* 0x8BC0 */ char unk8BC0[0x300000]; /* memory split by the sizes of D_089AC1A8 */
    /* 0x308BC0 */ int unk308BC0; /* line of D_089AC1A8, -1 for none */
    /* 0x308BC4 */ char *unk308BC4; /* D_089B918C */
    char pad308BC8[0x8];
    /* 0x308BD0 */ char unk308BD0[0x241000];
    /* 0x549BD0 */ char unk549BD0[0x18800]; /* memory split by the sizes of D_089AC454 */
    /* 0x5623D0 */ int unk5623D0; /* volume of the effects, 0 to 7 */
    /* 0x5623D4 */ int unk5623D4; /* volume of the music, 0 to 7 */
    char pad5623D8[0x8];
    /* 0x5623E0 */ unsigned char unk5623E0; /* listener up to date */
    char pad5623E1[0xF];
    /* 0x5623F0 */ float unk5623F0[4]; /* position of the listener */
    /* 0x562400 */ float unk562400[4]; /* its direction */
    /* 0x562410 */ float unk562410; /* its angle */
    char pad562414[0xC];
    /* 0x562420 */ unsigned char unk562420;
    /* 0x562421 */ unsigned char unk562421; /* modules loaded */
    /* 0x562424 */ int unk562424; /* thread */
    /* 0x562428 */ int unk562428; /* results of sceUtilityLoadModule */
    /* 0x56242C */ int unk56242C;
    /* 0x562430 */ int unk562430;
    /* 0x562434 */ int unk562434; /* number of elements of unk8B54 */
    /* 0x562438 */ int unk562438;
    /* 0x56243C */ Unk08A62D8C_56243C unk56243C;
    /* 0x562460 */ float unk562460; /* distance */
    /* 0x562464 */ unsigned char unk562464;
    /* 0x562465 */ signed char unk562465;
    /* 0x562466 */ signed char unk562466;
    /* 0x562468 */ unsigned short unk562468;
    /* 0x56246C */ float unk56246C;
    char pad562470[0x10];
#ifdef __cplusplus
};
#else
} Unk08A62D8C;
#endif

#endif
