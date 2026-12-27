#ifndef UNK_MONSTERS_H
#define UNK_MONSTERS_H

#include "unk_objects.h"
#include "unk_singleton.h"

/* func_09AB38F0_game_task (parameter 1) */
typedef struct Unk09AB38F0_1 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10; /* radius */
    /* 0x14 */ unsigned char unk14; /* character */
} Unk09AB38F0_1;

/* Element of the first list of Unk09C121B0, held by the part of some kinds (unk_kinds.h). func_09AC76C8_game_task looks for
 * one in the area of a monster, made by another monster of the same family (role read from the code). */
typedef struct Unk09C121B0_0 {
    /* 0x0 */ float unk0; /* position, a vector */
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10; /* distance */
    char pad14[0x2];
    /* 0x16 */ unsigned char unk16; /* family of kinds */
    char pad17[0x1];
    /* 0x18 */ unsigned short unk18; /* area, UnkObj_A.unk29A */
    char pad1A[0x2];
} Unk09C121B0_0;

/* Object of D_09C121B0 of game_task.ovl, the characters of the area that no player controls (role
 * read from the code): 20 places, with the lists that their functions share. Its
 * destructor is func_09AB4B18. Each list has 32 places, 0 when free, and a count. */
#ifdef __cplusplus
struct Unk09C121B0;
extern "C" Unk09C121B0 *D_09C121B0_game_task;
struct Unk09C121B0 : public UnkSingleton<Unk09C121B0, &D_09C121B0_game_task> {
    Unk09C121B0();  /* inline, in the unit of the object: its constant is written in each file that sees it */
    ~Unk09C121B0(); /* func_09AB4B18 */
    void func_09AB1328_game_task();
    void func_09AB1398_game_task();
#else
typedef struct Unk09C121B0 {
#endif
    /* 0x0 */ Unk09C121B0_0 *unk0[32]; /* added by func_09AB34A0, removed by func_09AB3460 */
    /* 0x80 */ signed char unk80; /* number of elements of unk0 */
    char pad81[0x3];
    /* 0x84 */ int unk84;
    /* 0x88 */ void *unk88[32]; /* added by func_09AB36E8, removed by func_09AB3AC8 */
    /* 0x108 */ void *unk108[32]; /* added by func_09AB3748, removed by func_09AB3B08; time left at 0x1A */
    /* 0x188 */ void *unk188[32]; /* added by func_09AB37A8, removed by func_09AB3B48; time left at 0x1A */
    /* 0x208 */ signed char unk208; /* number of elements of unk88 */
    /* 0x209 */ signed char unk209; /* number of elements of unk108 */
    /* 0x20A */ signed char unk20A; /* number of elements of unk188 */
    char pad20B[0x5];
    /* 0x210 */ float unk210[64][16]; /* matrices */
    /* 0x1210 */ signed char unk1210; /* counter, func_09AB36D0 */
    char pad1211[0x3];
#ifdef __cplusplus
    /* 0x1214 */ void (Unk09C121B0::*unk1214)(); /* set to func_09AB1398 */
#else
    /* 0x1214 */ int unk1214[3]; /* pointer to member function */
#endif
    /* 0x1220 */ Unk09AC46B0 *unk1220[20]; /* the monsters, func_09AB14E8 */
    /* 0x1270 */ int unk1270; /* number of characters */
    /* 0x1274 */ int unk1274;
    /* 0x1278 */ unsigned char unk1278; /* a character asked for through the network, func_09AB3540 */
    char pad1279[0x3];
    /* 0x127C */ int unk127C; /* its place in unk1220 */
    /* 0x1280 */ int unk1280;
    char pad1284[0xC];
#ifdef __cplusplus
};
#else
} Unk09C121B0;
#endif

#endif
