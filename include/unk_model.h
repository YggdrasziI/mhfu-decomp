#ifndef UNK_MODEL_H
#define UNK_MODEL_H

#include <stddef.h>

/* The model of an object, the state of its animations and its textures. An object of the game (UnkObj_A) holds one of each, at 0x50,
 * 0x80 and 0x70: func_088614DC clears these three parts with their sizes. func_08861694 and func_088646F0 draw with the three. */

/* A group of a file of a model; 0x18 bytes (func_0886272C) */
typedef struct UnkObj_A_50_0_20 {
    /* 0x0 */ unsigned int unk0; /* two floats, copied into commands of the display list */
    /* 0x4 */ unsigned int unk4;
    /* 0x8 */ int unk8; /* copied into UnkObj_A_50_C */
    /* 0xC */ int unkC;
    /* 0x10 */ unsigned char unk10; /* number of materials */
    char pad11[0x1];
    /* 0x12 */ unsigned short unk12; /* first one, in the table of bytes at unk28 */
    /* 0x14 */ unsigned short unk14; /* number of parts */
    /* 0x16 */ unsigned short unk16; /* first one, in the table at unk24 */
} UnkObj_A_50_0_20;

/* A part of a group; 0x10 bytes (func_088627B4) */
typedef struct UnkObj_A_50_0_24 {
    /* 0x0 */ signed char unk0; /* material */
    /* 0x1 */ signed char unk1; /* number of matrices */
    /* 0x2 */ unsigned short unk2; /* first one, in the table at unk2C */
    /* 0x4 */ int unk4; /* its display list, from unk4 of UnkObj_A_50 */
    char pad8[0x8];
} UnkObj_A_50_0_24;

/* The file of a model: the start of it; the tables are given by their offset */
typedef struct UnkObj_A_50_0 {
    /* 0x0 */ int unk0; /* highest bit: one node less, in a skeleton */
    /* 0x4 */ int unk4; /* number of nodes, in a skeleton */
    /* 0x8 */ int unk8; /* size */
    /* 0xC */ int unkC; /* not 0: the motion loops (func_08863E70) */
    /* 0x10 */ float unk10[3];
    /* 0x1C */ unsigned short unk1C; /* number of groups */
    /* 0x1E */ unsigned short unk1E; /* number of materials */
    /* 0x20 */ int unk20; /* UnkObj_A_50_0_20 */
    /* 0x24 */ int unk24; /* UnkObj_A_50_0_24 */
    /* 0x28 */ int unk28;
    /* 0x2C */ int unk2C;
    /* 0x30 */ int unk30; /* UnkObj_A_50_8 */
    /* 0x34 */ int unk34; /* the display lists */
} UnkObj_A_50_0;

/* A material; 0x10 bytes */
typedef struct UnkObj_A_50_8 {
    /* 0x0 */ unsigned char unk0[4]; /* two colours */
    /* 0x4 */ unsigned char unk4[4];
    /* 0x8 */ unsigned char unk8; /* texture, 0xFF for none */
    char pad9[0x7];
} UnkObj_A_50_8;

/* The state used to draw a group; 0x8 bytes (func_08862E54, func_08862E64) */
typedef struct UnkObj_A_50_C {
    /* 0x0 */ int unk0; /* flags */
    /* 0x4 */ int unk4; /* a command of the display list */
} UnkObj_A_50_C;

/* A model; 0x20 bytes (filled by func_088623DC) */
typedef struct UnkObj_A_50 {
    /* 0x0 */ UnkObj_A_50_0 *unk0; /* its file */
    /* 0x4 */ char *unk4; /* address of the display lists */
    /* 0x8 */ UnkObj_A_50_8 *unk8; /* its own copy of the materials */
    /* 0xC */ UnkObj_A_50_C *unkC; /* one for each group */
    /* 0x10 */ float unk10[4]; /* scale, given to func_08862354 */
} UnkObj_A_50;

/* A texture: eight commands of the display list */
typedef struct UnkObj_A_70_4 {
    /* 0x0 */ unsigned int unk0[8];
} UnkObj_A_70_4;

/* The textures of a model; 0x10 bytes (filled by func_08862518) */
typedef struct UnkObj_A_70 {
    /* 0x0 */ char *unk0; /* their file */
    /* 0x4 */ UnkObj_A_70_4 *unk4;
    /* 0x8 */ unsigned char unk8; /* number of them */
    char pad9[0x7];
} UnkObj_A_70;

/* A pose of a node; 0x80 bytes: func_088632D8 makes the matrix from the nine values, func_08863198 reads them from the keys */
typedef struct UnkObj_A_80_110_150 {
    /* 0x0 */ float unk0[16];
    /* 0x40 */ float unk40[9]; /* scale, angles, position */
    /* 0x64 */ char *unk64; /* keys of the animation */
    char pad68[0x4];
    /* 0x6C */ short unk6C[9]; /* last key used, one for each value */
    char pad7E[0x2];
} UnkObj_A_80_110_150;

/* A node of the skeleton; 0x250 bytes (filled by func_0886005C). The four matrices are used by func_0886053C and func_08860648. */
typedef struct UnkObj_A_80_110 {
#ifdef __cplusplus
    /* func_08860710 */ virtual ~UnkObj_A_80_110() {}
    /* func_08860328 */ virtual void vfunc_0C(float *, float *, float, float, float); /* makes unk90 and unkD0, then the same for the child and the next */
    static void operator delete(void *); /* func_08860760 */
    static void *operator new(size_t, void *); /* func_08860758 */
    UnkObj_A_80_110() { /* func_088DC720 */
        unk150[0].unk64 = 0;
        unk150[1].unk64 = 0;
        unk14C = 0;
        unk148 = 0;
        unk144 = 0;
    }
#else
    /* 0x0 */ void *unk0; /* table of virtual functions, D_089BAB08 */
#endif
    char pad4[0xC];
    /* 0x10 */ float unk10[16];
    /* 0x50 */ float unk50[16]; /* sent to the display list by func_0886477C */
    /* 0x90 */ float unk90[16];
    /* 0xD0 */ float unkD0[16];
    /* 0x110 */ short unk110;
    char pad112[0x2];
    /* 0x114 */ unsigned short unk114; /* track of the animation that moves it */
    /* 0x116 */ unsigned short unk116;
    /* 0x118 */ int unk118;
    char pad11C[0x4];
    /* 0x120 */ float unk120[9]; /* scale, angles, position of the file */
    /* 0x144 */ struct UnkObj_A_80_110 *unk144; /* parent */
    /* 0x148 */ struct UnkObj_A_80_110 *unk148; /* next */
    /* 0x14C */ struct UnkObj_A_80_110 *unk14C; /* first child */
    /* 0x150 */ UnkObj_A_80_110_150 unk150[2]; /* the pose, and the one it is mixed with */
} UnkObj_A_80_110;

/* One track of the state of an animation; 0x40 bytes (role read from func_08863E70 and func_08864348). */
typedef struct UnkObj_A_80_10 {
    /* 0x0 */ float unk0; /* current time */
    /* 0x4 */ float unk4; /* added to it by func_088637C4 */
    /* 0x8 */ float unk8; /* time to go back to, when bit 1 of unk2C is set */
    /* 0xC */ float unkC; /* last time */
    /* 0x10 */ float unk10; /* unk0 of the previous animation, while unk2E is set */
    /* 0x14 */ float unk14; /* added to unk24 */
    /* 0x18 */ float unk18; /* unk8 of the previous animation */
    /* 0x1C */ float unk1C; /* unkC of the previous animation */
    /* 0x20 */ int unk20; /* frames left in the change of animation */
    /* 0x24 */ float unk24; /* part of the new animation, up to 1 */
    /* 0x28 */ char *unk28; /* the data of the animation */
    /* 0x2C */ unsigned short unk2C;
    /* 0x2E */ signed char unk2E;
    /* 0x2F */ unsigned char unk2F;
    /* 0x30 */ float unk30[4];
} UnkObj_A_80_10;

/* State of the animations of an object; 0x140 bytes. A class of its own (table D_089BAB28, destructor func_0886159C):
 * func_088614DC sets its table at 0x80 of UnkObj_A and clears 0x140 bytes. */
typedef struct UnkObj_A_80 {
#ifdef __cplusplus
    UnkObj_A_80();
    /* func_0886159C */ virtual ~UnkObj_A_80() {}
#else
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    char pad4[0xC];
    /* 0x10 */ UnkObj_A_80_10 unk10[4];
    /* 0x110 */ UnkObj_A_80_110 *unk110[4]; /* the nodes */
    /* 0x120 */ unsigned short unk120; /* number of them */
    /* 0x122 */ unsigned short unk122; /* number of tracks */
    /* 0x124 */ int unk124; /* number of nodes in all (func_088DC40C) */
    /* 0x128 */ unsigned char unk128[4];
    /* 0x12C */ char *unk12C; /* third part of the file of a monster (func_09AB3CB0) */
    /* 0x130 */ unsigned short unk130[4];
    /* 0x138 */ unsigned short unk138[4];
} UnkObj_A_80;

#ifdef __cplusplus
/* in the constructors of the objects that hold one; out of line in func_088CE1AC */
inline UnkObj_A_80::UnkObj_A_80() {
    unk110[0] = 0;
    unk110[1] = 0;
    unk110[2] = 0;
    unk110[3] = 0;
    unk128[0] = 0;
    unk130[0] = 0;
    unk138[0] = 0;
    unk128[1] = 0;
    unk130[1] = 0;
    unk138[1] = 0;
    unk128[2] = 0;
    unk130[2] = 0;
    unk138[2] = 0;
    unk128[3] = 0;
    unk130[3] = 0;
    unk138[3] = 0;
    unk120 = 0;
    unk122 = 0;
}
#endif

/* One node of the skeleton in the file of a model, second parameter of func_0886005C: the next node is unk8 bytes further. */
typedef struct Unk0886005C_1 {
    /* 0x0 */ int unk0;
    char pad4[0x4];
    /* 0x8 */ int unk8; /* size of the node */
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10; /* the three nodes it is linked with, -1 if none */
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ float unk1C[4]; /* scale, rotation and position */
    /* 0x2C */ float unk2C[4];
    /* 0x3C */ float unk3C[4];
    /* 0x4C */ int unk4C;
    /* 0x50 */ unsigned int unk50;
} Unk0886005C_1;

#endif
