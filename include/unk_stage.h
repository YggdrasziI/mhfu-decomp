#ifndef UNK_STAGE_H
#define UNK_STAGE_H

#include "unk_base.h"
#include "unk_nodes.h"

/* Object of D_09A4F060, the current area of the map: its model, its items and its effects (roles
 * read from the code that uses it). It is a static object at 0x09A44C70; the next variable is at
 * + 0xA3F0. Constructor func_088C3138, destructor func_088C3180. The sign of the 8 and 16-bit
 * fields is the most frequent one, not proven. */

/* a thing put down on the ground; free when unk10 is 0xFFFF */
typedef struct Unk09A4F060_4 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC; /* radius */
    /* 0x10 */ unsigned short unk10; /* kind */
    /* 0x12 */ unsigned short unk12; /* count */
    /* 0x14 */ unsigned short unk14;
    char pad16[0x2];
    /* 0x18 */ unsigned short unk18; /* area */
    /* 0x1A */ unsigned char unk1A; /* flags */
    /* 0x1C */ short unk1C; /* time left */
    char pad1E[0x2];
} Unk09A4F060_4;

/* Description of an area, returned by the virtual function 0x28 of its
 * object. The same layout is read in the data of 252 areas: the pointers and
 * the counts of the four lists agree with the addresses of the lists. */

/* 4 bytes for each kind of ground: bit fields of the first one (each user
 * casts to the fields it reads) */
typedef struct Unk09A4F060_0_C {
    unsigned char unk0;
    unsigned char pad1[3];
} Unk09A4F060_0_C;

/* sphere on the ground */
typedef struct Unk09A4F060_0_10 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ float unk4;
    /* 0x08 */ float unk8;
    /* 0x0C */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
} Unk09A4F060_0_10;

/* zone with two radii, each with an index in unk2C */
typedef struct Unk09A4F060_0_28_28 {
    /* 0x00 */ float unk0;
    /* 0x04 */ float unk4;
    /* 0x08 */ float unk8;
    /* 0x0C */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
} Unk09A4F060_0_28_28;

/* zone, returned by the virtual function 0x2C */
typedef struct Unk09A4F060_0_30 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ short unk2;
    /* 0x04 */ float unk4;
    /* 0x08 */ float unk8;
    /* 0x0C */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ float unk20;
    /* 0x24 */ char pad24[0x10];
} Unk09A4F060_0_30;

/* returned by the virtual function 0xB0 */
typedef struct Unk09A4F060_0_34 {
    /* 0x00 */ unsigned int unk0;
    /* 0x04 */ int unk4;
    /* 0x08 */ int unk8;
    /* 0x0C */ int unkC;
    /* 0x10 */ char unk10[0x10];
} Unk09A4F060_0_34;

/* returned by the virtual function 0xB8 */
typedef struct Unk09A4F060_0_38 {
    /* 0x00 */ int unk0;
    /* 0x04 */ char pad4[0xC];
    /* 0x10 */ float unk10[4];
    /* 0x20 */ float unk20[4];
    /* 0x30 */ int unk30;
    /* 0x34 */ char pad34[0xC];
} Unk09A4F060_0_38;

typedef struct Unk09A4F060_0_28 {
    /* 0x00 */ unsigned char unk0[3][4]; /* three flags: bits 0 and 1 of the first byte */
    /* 0x0C */ Unk09A4F060_0_C *unkC;
    /* 0x10 */ Unk09A4F060_0_10 *unk10;
    /* 0x14 */ short unk14[10]; /* -1: none */
    /* 0x28 */ Unk09A4F060_0_28_28 *unk28; /* returned by func_088CC478 */
    /* 0x2C */ char *unk2C; /* elements of 0x20, returned by func_088CC4A8 */
    /* 0x30 */ Unk09A4F060_0_30 *unk30;
    /* 0x34 */ Unk09A4F060_0_34 *unk34;
    /* 0x38 */ Unk09A4F060_0_38 *unk38;
    /* 0x3C */ unsigned char unk3C;
    /* 0x3D */ unsigned char unk3D; /* number of elements of unk30 */
    /* 0x3E */ signed char unk3E; /* number of elements of unk10 */
    /* 0x3F */ unsigned char unk3F; /* number of elements of unk34 */
    /* 0x40 */ unsigned char unk40; /* number of elements of unk38 */
} Unk09A4F060_0_28;

/* one drawing step of func_088C7914 and func_088C7CDC */
typedef struct Unk09A4F060_0_48_4 {
    /* 0x0 */ unsigned char unk0; /* kind: selects the virtual function 0x54 to 0x98 */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ void *unk4; /* its record */
} Unk09A4F060_0_48_4;

/* the drawing steps of the two models, returned by the virtual function 0x48 */
typedef struct Unk09A4F060_0_48 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ Unk09A4F060_0_48_4 *unk4;
    /* 0x8 */ Unk09A4F060_0_48_4 *unk8;
} Unk09A4F060_0_48;

/* The records of the drawing steps (unk4 of a step): one type for each virtual function, named after its place in the table. */
typedef struct Unk09A4F060_0_54 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ char pad2[0x2];
    /* 0x04 */ unsigned int unk4;
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_54;

typedef struct Unk09A4F060_0_5C {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ char pad2[0x2];
    /* 0x04 */ float unk4;
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_5C;

typedef struct Unk09A4F060_0_60 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ char pad2[0x2];
    /* 0x04 */ float unk4;
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ char pad1C[0x4];
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
} Unk09A4F060_0_60;

typedef struct Unk09A4F060_0_64 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ unsigned short unk4;
} Unk09A4F060_0_64;

typedef struct Unk09A4F060_0_68_0 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
} Unk09A4F060_0_68_0;

typedef struct Unk09A4F060_0_68 {
    /* 0x00 */ Unk09A4F060_0_68_0 unk0;
    /* 0x0C */ Unk09A4F060_0_68_0 unkC;
} Unk09A4F060_0_68;

typedef struct Unk09A4F060_0_6C {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ unsigned short unk4;
    /* 0x06 */ short unk6;
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_6C;

typedef struct Unk09A4F060_0_70 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ unsigned short unk4;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_70;

typedef struct Unk09A4F060_0_74 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ unsigned short unk4;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ float unk8;
    /* 0x0C */ char padC[0x4];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_74;

typedef struct Unk09A4F060_0_7C {
    /* 0x00 */ float unk0[4];
    /* 0x10 */ float unk10[4];
    /* 0x20 */ float unk20[4];
} Unk09A4F060_0_7C;

typedef struct Unk09A4F060_0_84 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ char pad2[0xE];
    /* 0x10 */ float unk10[4];
    /* 0x20 */ float unk20[4];
    /* 0x30 */ float unk30[4];
} Unk09A4F060_0_84;

typedef struct Unk09A4F060_0_88 {
    /* 0x00 */ short unk0;
    /* 0x02 */ unsigned char unk2;
    /* 0x03 */ unsigned char unk3;
    /* 0x04 */ float unk4;
    /* 0x08 */ float *unk8;
} Unk09A4F060_0_88;

typedef struct Unk09A4F060_0_8C {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ char pad2[0xE];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk09A4F060_0_8C;

typedef struct Unk09A4F060_0_90 {
    /* 0x00 */ unsigned short unk0;
    /* 0x02 */ unsigned short unk2;
    /* 0x04 */ float unk4;
    /* 0x08 */ float unk8;
    /* 0x0C */ char padC[0x4];
    /* 0x10 */ float unk10[3];
} Unk09A4F060_0_90;

typedef struct Unk09A4F060_0_94 {
    /* 0x00 */ unsigned char unk0;
    /* 0x01 */ unsigned char unk1;
    /* 0x02 */ unsigned char unk2;
    /* 0x03 */ unsigned char unk3;
    /* 0x04 */ short unk4;
} Unk09A4F060_0_94;

/* corner of a rectangle drawn on the screen */
typedef struct Unk09A4F060_0_3E4 {
    /* 0x0 */ unsigned int unk0; /* color */
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
} Unk09A4F060_0_3E4;

/* The area of the map: constructor func_088C7814, virtual table D_089BACDC,
 * from which the prototypes are read; each area derives its own class from it
 * (its data after unk450 is unknown). C units see the table as a pointer. */
#ifdef __cplusplus
struct Unk09A4F060_0 : public Unk089BAB18 {
    Unk09A4F060_0(); /* func_088C7814 */
    /* func_088C789C */ virtual ~Unk09A4F060_0();
    static void operator delete(void *); /* func_088CAF4C */
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Unk09A4F060_0_28 *vfunc_28();
    virtual Unk09A4F060_0_30 *vfunc_2C(int);
    virtual signed char vfunc_30(int);
    virtual Unk09A4F060_0_28_28 *vfunc_34();
    virtual int vfunc_38();
    virtual char *vfunc_3C(unsigned char);
    virtual int vfunc_40();
    virtual char *vfunc_44();
    virtual Unk09A4F060_0_48 *vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_58(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_5C(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_60(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_64(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_68(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_6C(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_70(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_74(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_78(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_7C(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_80(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_84(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_88(UnkObj_A_50 *, void *);
    virtual void vfunc_8C(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_90(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_94(UnkObj_A_50 *, void *, unsigned char);
    virtual void vfunc_98(UnkObj_A_50 *, void *);
    virtual void vfunc_9C();
    virtual unsigned char vfunc_A0();
    virtual unsigned char vfunc_A4();
    virtual int vfunc_A8();
    virtual int vfunc_AC();
    virtual Unk09A4F060_0_34 *vfunc_B0();
    virtual unsigned char vfunc_B4();
    virtual Unk09A4F060_0_38 *vfunc_B8();
    /* 0x1C0 */ unsigned short unk1C0;
    /* 0x1C2 */ unsigned short unk1C2;
    /* 0x1C4 */ char pad1C4[0xC];
    /* 0x1D0 */ UnkObj_A_50 unk1D0; /* second model, with the object after it */
    /* 0x1F0 */ UnkObj_A_80 unk1F0;
    /* 0x330 */ unsigned char unk330;
    /* 0x331 */ char pad331[3];
    /* 0x334 */ float unk334[3][3][3];
    /* 0x3A0 */ short unk3A0;
    /* 0x3A2 */ short unk3A2;
    /* 0x3A4 */ float unk3A4[3];
    /* 0x3B0 */ short unk3B0;
    /* 0x3B2 */ short unk3B2;
    /* 0x3B4 */ int unk3B4[8]; /* colors */
    /* 0x3D4 */ unsigned char unk3D4;
    /* 0x3D5 */ char pad3D5[3];
    /* 0x3D8 */ void (Unk09A4F060_0::*unk3D8)();
    /* 0x3E4 */ Unk09A4F060_0_3E4 unk3E4[4];
    /* 0x414 */ Unk09A4F060_0_3E4 unk414[4];
    /* 0x444 */ int unk444;
    /* 0x448 */ float unk448;
    /* 0x44C */ float unk44C;
    /* 0x450 */ float unk450;
    /* 0x454 */ char pad454[0xC]; /* 0x460 bytes: the fields of the areas start there */
    /* table +0x0C */ void func_088CAA00();
    /* table +0x10 */ void func_088CA2E0();
    /* table +0x14 */ void func_088CA908();
    /* table +0x18 */ void func_088CA944();
    /* table +0x1C */ void func_088CA39C();
    /* table +0x20 */ void func_088CA558();
    /* table +0x24 */ void func_088CACCC();
    /* table +0x28 */ Unk09A4F060_0_28 *func_088CAB2C();
    /* table +0x2C */ Unk09A4F060_0_30 *func_088CAB34();
    /* table +0x30 */ signed char func_088CAB64();
    /* table +0x34 */ Unk09A4F060_0_28_28 *func_088CC4D8();
    /* table +0x38 */ int func_088CC4E0();
    /* table +0x3C */ char *func_088CC4F0();
    /* table +0x40 */ int func_088CC4F8();
    /* table +0x44 */ char *func_088CC500();
    /* table +0x48 */ Unk09A4F060_0_48 *func_088CC4E8();
    /* table +0x4C */ void func_088CAF54();
    /* table +0x50 */ void func_088CB004();
    /* table +0x54 */ void func_088C8114(UnkObj_A_50 *, Unk09A4F060_0_54 *, int);
    /* table +0x58 */ void func_088C8360(UnkObj_A_50 *, float *, int);
    /* table +0x5C */ void func_088C83F0(UnkObj_A_50 *, Unk09A4F060_0_5C *, int);
    /* table +0x60 */ void func_088C859C(UnkObj_A_50 *, Unk09A4F060_0_60 *, int);
    /* table +0x64 */ void func_088C8760(UnkObj_A_50 *, Unk09A4F060_0_64 *, int);
    /* table +0x68 */ void func_088C88FC(UnkObj_A_50 *, Unk09A4F060_0_68 *, int);
    /* table +0x6C */ void func_088C8AE0(UnkObj_A_50 *, Unk09A4F060_0_6C *, int);
    /* table +0x70 */ void func_088C8E5C(UnkObj_A_50 *, Unk09A4F060_0_70 *, int);
    /* table +0x74 */ void func_088C9060(UnkObj_A_50 *, Unk09A4F060_0_74 *, int);
    /* table +0x78 */ void func_088C9380(int, unsigned short *, int);
    /* table +0x7C */ void func_088C95B0(UnkObj_A_50 *, Unk09A4F060_0_7C *, int);
    /* table +0x80 */ void func_088C96F8(UnkObj_A_50 *, unsigned short *, int);
    /* table +0x84 */ void func_088C9834(UnkObj_A_50 *, Unk09A4F060_0_84 *, int);
    /* table +0x88 */ void func_088C9988(UnkObj_A_50 *, Unk09A4F060_0_88 *);
    /* table +0x8C */ void func_088C9B00(UnkObj_A_50 *, Unk09A4F060_0_8C *, int);
    /* table +0x90 */ void func_088C9D9C(UnkObj_A_50 *, Unk09A4F060_0_90 *, int);
    /* table +0x94 */ void func_088CA100(int, Unk09A4F060_0_94 *, int);
    /* table +0x98 */ void func_088CA2D8();
    /* table +0x9C */ void func_088CB474();
    /* table +0xA0 */ unsigned char func_08826EEC();
    /* table +0xA4 */ unsigned char func_088CB46C();
    /* table +0xA8 */ int func_088C6AF0();
    /* table +0xAC */ int func_088CA508();
    /* table +0xB0 */ Unk09A4F060_0_34 *func_088CA530();
    /* table +0xB4 */ unsigned char func_088CC508();
    /* table +0xB8 */ Unk09A4F060_0_38 *func_088CC530();
    /* not in the table */ unsigned char func_088CB32C();
};
#else
typedef struct Unk09A4F060_0 {
    /* 0x000 */ char *vt;
    /* 0x004 */ int unk4;
    /* 0x008 */ char pad8[8];
    /* 0x010 */ float unk10[16]; /* matrix */
    /* 0x050 */ UnkObj_A_50 unk50; /* first model, with the object after unk70 */
    /* 0x070 */ UnkObj_A_70 unk70; /* textures */
    /* 0x080 */ UnkObj_A_80 unk80;
    /* 0x1C0 */ unsigned short unk1C0;
    /* 0x1C2 */ unsigned short unk1C2;
    /* 0x1C4 */ char pad1C4[0xC];
    /* 0x1D0 */ UnkObj_A_50 unk1D0; /* second model, with the object after it */
    /* 0x1F0 */ UnkObj_A_80 unk1F0;
    /* 0x330 */ unsigned char unk330;
    /* 0x331 */ char pad331[3];
    /* 0x334 */ float unk334[3][3][3];
    /* 0x3A0 */ short unk3A0;
    /* 0x3A2 */ short unk3A2;
    /* 0x3A4 */ float unk3A4[3];
    /* 0x3B0 */ short unk3B0;
    /* 0x3B2 */ short unk3B2;
    /* 0x3B4 */ int unk3B4[8]; /* colors */
    /* 0x3D4 */ unsigned char unk3D4;
    /* 0x3D5 */ char pad3D5[3];
    /* 0x3D8 */ int unk3D8[3]; /* pointer to a member function */
    /* 0x3E4 */ Unk09A4F060_0_3E4 unk3E4[4];
    /* 0x414 */ Unk09A4F060_0_3E4 unk414[4];
    /* 0x444 */ int unk444;
    /* 0x448 */ float unk448;
    /* 0x44C */ float unk44C;
    /* 0x450 */ float unk450;
    /* 0x454 */ char pad454[0xC]; /* 0x460 bytes: the fields of the areas start there */
} Unk09A4F060_0;
#endif

typedef struct Unk09A4F060 {
    /* 0x0 */ Unk09A4F060_0 *unk0; /* C++ object of the area, NULL before it is loaded */
    /* 0x4 */ Unk09A4F060_4 unk4[20];
    /* 0x284 */ int unk284; /* index in D_09CE4708 and D_09CE4808 */
    /* 0x288 */ unsigned short unk288; /* area, index in D_09CE4848 */
    /* 0x28A */ unsigned short unk28A;
    /* 0x28C */ char unk28C[0xA000]; /* memory of unkA28C */
    /* 0xA28C */ Unk09C18FD0_5000 unkA28C; /* heap of the effects and of the model */
    /* 0xA2B4 */ int unkA2B4;
    /* 0xA2B8 */ int unkA2B8;
    /* 0xA2BC */ int unkA2BC; /* second memory block, filled from its start */
    /* 0xA2C0 */ int unkA2C0; /* bytes used in it */
    char padA2C4[0x4];
    /* 0xA2C8 */ unsigned char unkA2C8;
    char padA2C9[0x7];
    /* 0xA2D0 */ float unkA2D0[4];
    /* 0xA2E0 */ Unk089BACBC *unkA2E0; /* list of the effects */
    /* 0xA2E4 */ char *unkA2E4; /* file of the area */
    /* 0xA2E8 */ unsigned char unkA2E8[0x100]; /* flags, cleared by func_088C6B84 */
    /* 0xA3E8 */ unsigned char unkA3E8; /* loaded */
    /* 0xA3E9 */ unsigned char unkA3E9;
    char padA3EA[0x6];
} Unk09A4F060;

#endif
