#ifndef UNK_GROUND_H
#define UNK_GROUND_H

#include "unk_singleton.h"
#include "unk_vec.h"

/* Object of D_09D1A060 of game_sub.ovl, the ground and the walls of the area: finds what a
 * segment or a position meets (role read from the code). Destructor func_09C38A58. */

/* one of the 11 points kept for each player */
typedef struct Unk09D1A060_0 {
    /* 0x0 */ unsigned short unk0; /* flags */
    /* 0x4 */ void *unk4; /* position: a vector */
    /* 0x8 */ unsigned char unk8;
} Unk09D1A060_0;

/* the cells of the area; unk18 has unkC * unk8 lists of triangles, each one ended by -1 */
typedef struct Unk09D1A060_210 {
    /* 0x0 */ unsigned int unk0; /* size of a cell */
    /* 0x4 */ unsigned int unk4;
    /* 0x8 */ unsigned int unk8; /* number of cells */
    /* 0xC */ unsigned int unkC;
    char pad10[0x8];
    /* 0x18 */ struct Unk09C3B6F8_1 ***unk18; /* the triangles of each cell, ended by -1 */
} Unk09D1A060_210;

/* the corners and the normal of a triangle */
typedef struct Unk09C3C100_0_10 {
    /* 0x0 */ Vec unk0[3];
    /* 0x30 */ Vec unk30;
} Unk09C3C100_0_10;

/* a triangle with its vectors, func_09C3C100 */
typedef struct Unk09C3C100_0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x10 */ Unk09C3C100_0_10 unk10;
    /* 0x50 */ float unk50;
} Unk09C3C100_0;

/* a triangle that was met, func_09C3B7D0 */
typedef struct Unk09D1A060_290 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    char pad4[0xC];
    /* 0x10 */ float unk10[3][4]; /* corners */
    /* 0x40 */ float unk40[4]; /* normal */
    /* 0x50 */ float unk50;
    char pad54[0xC];
    /* 0x60 */ float unk60[4];
    /* 0x70 */ float unk70[4];
    /* 0x80 */ float unk80[4];
    /* 0x90 */ signed char unk90;
    /* 0x91 */ signed char unk91;
    char pad92[0xE];
} Unk09D1A060_290;

#ifdef __cplusplus
struct Unk09D1A060;
extern "C" Unk09D1A060 *D_09D1A060_game_sub;
struct Unk09D1A060 : public UnkSingleton<Unk09D1A060, &D_09D1A060_game_sub> {
#else
typedef struct Unk09D1A060 {
#endif
#ifdef __cplusplus
    Unk09D1A060() {}
    ~Unk09D1A060();
#endif
    /* 0x0 */ Unk09D1A060_0 unk0[4][11];
    /* 0x210 */ Unk09D1A060_210 *unk210;
    /* 0x214 */ Unk09D1A060_210 *unk214;
    /* 0x218 */ float unk218; /* cells of unk210 for one unit of length */
    /* 0x21C */ float unk21C;
    /* 0x220 */ float unk220; /* the same for unk214 */
    /* 0x224 */ float unk224;
    /* 0x228 */ signed char unk228; /* number of elements of unk290 */
    /* 0x229 */ signed char unk229;
    char pad22A[0x2];
    /* 0x22C */ struct Unk09C3B6F8_1 *unk22C[10]; /* triangles already seen, func_09C3B6F8 */
    /* 0x254 */ int unk254; /* number of elements of unk22C */
    /* 0x258 */ struct Unk09C3B6F8_1 *unk258[10]; /* triangles met, func_09C3B728 */
    /* 0x280 */ signed char unk280[0x10];
    /* 0x290 */ Unk09D1A060_290 unk290[10];
    /* 0x8D0 */ unsigned char unk8D0; /* cells to look at: first and last, func_09C3B4C0 */
    /* 0x8D1 */ unsigned char unk8D1;
    /* 0x8D2 */ unsigned char unk8D2;
    /* 0x8D3 */ unsigned char unk8D3;
    char pad8D4[0xC]; /* the pointer comes at + 0x8E0 */
#ifdef __cplusplus
};
#else
} Unk09D1A060;
#endif

#endif
