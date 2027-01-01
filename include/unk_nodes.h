#ifndef UNK_NODES_H
#define UNK_NODES_H

#include <stddef.h>

#include "unk_base.h"
#include "unk_model.h"
#include "unk_vec.h"
#include "unk_singleton.h"
#include "unk_records.h"

struct Unk09C18FD0_502C;
#ifdef __cplusplus
/* table D_089BD22C; destructor func_09B629F0 */
struct Unk089BD22C {
    virtual ~Unk089BD22C() {}
    virtual void vfunc_0C() = 0;
    static void operator delete(void *) {}
};
/* table D_089BD23C */
struct Unk09C18FD0_50A0 : public Unk089BD22C {
    Unk09C18FD0_50A0();          /* func_09B629A8 */
    virtual ~Unk09C18FD0_50A0(); /* func_09B62978 */
    /* func_09B67030_game_task */ virtual void vfunc_0C();
#else
typedef struct Unk09C18FD0_50A0 {
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    /* 0x4 */ int unk4;
    /* 0x8 */ struct UnkObj_A *unk8; /* next object to draw (func_0884CBD8) */
    /* 0xC */ float unkC; /* its distance from the camera */
    /* 0x10 */ int unk10;
    char pad14[0xC];
    /* 0x20 */ Vec unk20;
    /* 0x30 */ struct Unk09C18FD0_502C *unk30; /* its object */
#ifdef __cplusplus
    /* 0x34 */ void (Unk09C18FD0_502C::*unk34)(struct Unk09C18FD0_50A0 *); /* given this element: often vfunc_10 */
#else
    /* 0x34 */ int unk34[3]; /* a pointer to member function in the C++ units */
#endif
#ifdef __cplusplus
};
#else
} Unk09C18FD0_50A0;
#endif

typedef struct Unk09C18FD0_502C_C8 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ unsigned char unk12;
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16;
    /* 0x17 */ unsigned char unk17;
} Unk09C18FD0_502C_C8;

/* The base of the elements of the list (constructor func_09B67078, table D_089BD24C). The classes made from it add
 * fields after it (sizes 0xE0, 0xF0, 0x100, ...); their units keep the raw offsets for these. */
typedef struct Unk09C18FD0_502C {
#ifdef __cplusplus
    Unk09C18FD0_502C(); /* func_09B67078 */
    /* func_09B67110 */ virtual ~Unk09C18FD0_502C();
    static void *operator new(size_t, void *); /* func_09B67158 */
    static void operator delete(void *); /* func_09B67160 */
    /* func_09B67168_game_task */ virtual void vfunc_0C();
    /* func_09B671A8_game_task */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09B671B0_game_task */ virtual void vfunc_14(int);
    /* func_09B68148_game_task */ virtual int vfunc_18();
    /* func_09B68150_game_task */ virtual void vfunc_1C();
    /* func_09B671B8_game_task */ virtual void vfunc_20();
    /* func_09B671E8_game_task */ virtual void vfunc_24();
    /* func_09B67258_game_task */ virtual void vfunc_28();
    /* func_09B672C8_game_task */ virtual void vfunc_2C();
    /* func_09B672D8_game_task */ virtual void vfunc_30();
    /* func_09B672E8_game_task */ virtual void vfunc_34();
    /* func_09B672F8_game_task */ virtual void vfunc_38();
    /* func_09B67320_game_task */ virtual void vfunc_3C();
    /* func_09B67330_game_task */ virtual void vfunc_40();
    void func_09B671B0_game_task(int);
    void func_09B671B8_game_task();
    void func_09B671E8_game_task();
    void func_09B67258_game_task();
    void func_09B672C8_game_task();
    void func_09B672D8_game_task();
    void func_09B672E8_game_task();
    void func_09B672F8_game_task();
    void func_09B67320_game_task();
    void func_09B67338_game_task(struct UnkObj_A *, int);
    void func_09B674D0_game_task(int);
    void func_09B67620_game_task(int, char *);
    int func_09B67638_game_task(int);
    int func_09B67650_game_task(int);
    void func_09B67698_game_task();
    int func_09B68068_game_task(unsigned short);
    int func_09B68148_game_task();
    void func_09B674C0_game_task(struct UnkObj_A *, int, char *);
    int func_09B67628_game_task(int);
    void func_09B677B8_game_task(unsigned char, unsigned char, unsigned char, unsigned char);
    void func_09B67B98_game_task();
    void func_09B67BB8_game_task();
    int func_09B67BE8_game_task();
    void func_09B67BF8_game_task(unsigned char, unsigned char);
    void func_09B68FD0_game_task();
#else
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    /* 0x4 */ struct Unk09C18FD0_502C *unk4; /* next */
    /* 0x8 */ struct Unk09C18FD0_502C *unk8; /* previous */
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD; /* kind */
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ struct UnkObj_A *unk10; /* what made it */
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16;
    /* 0x17 */ unsigned char unk17;
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ unsigned short unk1A;
    /* 0x1C */ unsigned char unk1C; /* to 0x33: copied from an element of unkC8 */
    /* 0x1D */ unsigned char unk1D;
    /* 0x1E */ unsigned char unk1E;
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ unsigned char unk23;
    /* 0x24 */ unsigned char unk24;
    /* 0x25 */ unsigned char unk25;
    /* 0x26 */ unsigned char unk26;
    /* 0x27 */ unsigned char unk27;
    /* 0x28 */ unsigned short unk28;
    /* 0x2A */ unsigned char unk2A;
    /* 0x2B */ unsigned char unk2B;
    /* 0x2C */ unsigned char unk2C;
    /* 0x2D */ unsigned char unk2D;
    /* 0x2E */ unsigned char unk2E;
    /* 0x2F */ unsigned char unk2F;
    /* 0x30 */ unsigned char unk30;
    /* 0x31 */ unsigned char unk31;
    /* 0x32 */ unsigned char unk32;
    /* 0x33 */ unsigned char unk33;
    /* 0x34 */ UnkRec28_B *unk34; /* volumes that hit, closed by unk0 -1 (func_09C421E8_game_sub) */
    /* 0x38 */ UnkRec28_B *unk38; /* volumes that can be hit, closed the same way */
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x3];
    /* 0x40 */ Vec unk40; /* position */
    /* 0x50 */ Vec unk50;
    /* 0x60 */ char *unk60;
    /* 0x64 */ unsigned char unk64;
    char pad65[0x1];
    /* 0x66 */ unsigned short unk66;
    /* 0x68 */ struct UnkObj_A *unk68;
    /* 0x6C */ unsigned char unk6C;
    /* 0x6D */ unsigned char unk6D;
    char pad6E[0x2];
    /* 0x70 */ struct UnkRec28_B *unk70; /* the part that was hit */
    /* 0x74 */ unsigned char unk74;
    /* 0x75 */ unsigned char unk75;
    /* 0x76 */ unsigned char unk76;
    /* 0x77 */ unsigned char unk77;
#ifdef __cplusplus
    /* 0x78 */ void (Unk09C18FD0_502C::*unk78)();
#else
    /* 0x78 */ int unk78[3]; /* a pointer to member function in the C++ units */
#endif
    /* 0x84 */ Unk09C18FD0_50A0 *unk84; /* given back by func_09B66CF8 */
    /* 0x88 */ unsigned char unk88;
    /* 0x89 */ unsigned char unk89;
    /* 0x8A */ unsigned char unk8A;
    /* 0x8B */ unsigned char unk8B;
    char pad8C[0x4];
    /* 0x90 */ int unk90[4];
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* 0xC0 */ unsigned short unkC0;
    /* 0xC2 */ short unkC2;
    /* 0xC4 */ short unkC4;
    char padC6[0x2];
    /* 0xC8 */ Unk09C18FD0_502C_C8 **unkC8;
    char padCC[0x4];
    /* 0xD0 */ unsigned short unkD0;
    char padD2[0x2];
    /* 0xD4 */ float unkD4;
    /* 0xD8 */ unsigned char unkD8;
    /* 0xD9 */ unsigned char unkD9;
    char padDA[0x6];
} Unk09C18FD0_502C;

/* The heap that func_08859AE4 sets up and func_08859B44 allocates from. */
typedef struct Unk09C18FD0_5000 {
#ifdef __cplusplus
    ~Unk09C18FD0_5000() {} /* func_08816AE4 */
#endif
    /* 0x0 */ int unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ int unk8[8];
} Unk09C18FD0_5000;

/* The object that D_09C18FD0 points to (game_task, unit_09B62908). The number in the name of a field is its offset. */
#ifdef __cplusplus
struct Unk09C18FD0;
extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
struct Unk09C18FD0 : public UnkSingleton<Unk09C18FD0, &D_09C18FD0_game_task> {
    Unk09C18FD0();  /* func_09B62908 */
    ~Unk09C18FD0(); /* func_09B62A10 */
#else
typedef struct Unk09C18FD0 {
#endif
    /* 0x0 */ char unk0[0x5000]; /* the memory of the heap */
    /* 0x5000 */ Unk09C18FD0_5000 unk5000;
    /* 0x5028 */ char unk5028;
    /* 0x502C */ Unk09C18FD0_502C *unk502C; /* the list: first element */
    /* 0x5030 */ Unk09C18FD0_502C *unk5030; /* the last one that was added */
    /* 0x5034 */ int unk5034; /* number of elements */
    /* 0x5038 */ unsigned char unk5038[96]; /* the elements of unk50A0 in use */
    char pad5098[0x8];
    /* 0x50A0 */ Unk09C18FD0_50A0 unk50A0[96];
#ifdef __cplusplus
};
#else
} Unk09C18FD0;
#endif

/* An element of the two tables at the end of Unk09D19760; func_09C56DA8 clears it. */
#ifdef __cplusplus
/* table D_089BDB60; constructor func_09C2BD38, destructor func_09C2BD08 */
struct Unk09D19760_19BC0 : public Unk089BAB34 {
    Unk09D19760_19BC0() { unk24 = 0; }
    virtual ~Unk09D19760_19BC0() {}
    /* func_09C56DC0_game_sub */ virtual void vfunc_0C();
#else
typedef struct Unk09D19760_19BC0 {
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    /* 0x4 */ unsigned int unk4; /* flags; unsigned: func_09C62F48 */
    /* 0x8 */ struct UnkObj_A *unk8; /* next object to draw (func_0884CBD8) */
    /* 0xC */ float unkC; /* its distance from the camera */
    /* 0x10 */ Vec unk10;
    /* 0x20 */ unsigned char unk20;
    char pad21[0x3];
    /* 0x24 */ struct Unk09D19760_19030_0 *unk24; /* func_09C56DC0 calls its vfunc_10 with this element */
    char pad28[0x8];
#ifdef __cplusplus
};
#else
} Unk09D19760_19BC0;
#endif

/* The base of the elements of the list (constructor func_09C56E00, table D_089BDB38). The classes made from it add fields
 * after it (sizes 0x60 to 0x470). */
struct UnkObj_A;

typedef struct Unk09D19760_19030_0 {
#ifdef __cplusplus
    Unk09D19760_19030_0(); /* func_09C56E00 */
    /* func_09C56E20 */ virtual ~Unk09D19760_19030_0();
    static void *operator new(size_t, void *); /* func_09C56EC8 */
    static void operator delete(void *); /* func_09C56ED0 */
    /* func_09C56E68_game_sub */ virtual void vfunc_0C();
    /* func_09C56EA8_game_sub */ virtual void vfunc_10(struct Unk09D19760_19BC0 *);
    /* func_09C56EB0_game_sub */ virtual void vfunc_14();
    /* func_09C56ED8_game_sub */ virtual void vfunc_18();
    /* func_09C56F58_game_sub */ virtual void vfunc_1C();
    /* func_09C56F60_game_sub */ virtual void vfunc_20();
    /* func_09C56F68_game_sub */ virtual void vfunc_24();
    void func_09C56EB8_game_sub(struct UnkObj_A_50 *, struct UnkObj_A_80 *, struct UnkObj_A_70 *);
    void func_09C56ED8_game_sub();
    void func_09C56F68_game_sub();
    void func_09C56FB0_game_sub(Vec *);
    float func_09C56FF0_game_sub();
    short func_09C57000_game_sub(char *);
    void func_09C57110_game_sub(Vec *, int);
#else
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    /* 0x4 */ struct Unk09D19760_19030_0 *unk4; /* next */
    /* 0x8 */ struct Unk09D19760_19030_0 *unk8; /* previous */
    /* 0xC */ struct UnkObj_A *unkC; /* owner */
    /* 0x10 */ Vec unk10;
    /* 0x20 */ int unk20; /* a number from unk1902C, and the kind in the high byte */
    /* 0x24 */ unsigned char unk24; /* kind */
    char pad25[0x3];
    /* 0x28 */ unsigned char unk28;
    /* 0x29 */ unsigned char unk29;
    /* 0x2A */ unsigned char unk2A;
    /* 0x2B */ unsigned char unk2B;
    /* 0x2C */ UnkObj_A_50 *unk2C; /* func_09C56EB8 sets these three: often an element of unk19040, unk19460 and unk190A0 */
    /* 0x30 */ UnkObj_A_70 *unk30;
    /* 0x34 */ UnkObj_A_80 *unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ float unk3C; /* scale */
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ unsigned char unk41;
    char pad42[0x2];
    /* 0x44 */ Unk09D19760_19BC0 *unk44; /* given by func_09C336F0 */
    /* 0x48 */ int unk48;
#ifdef __cplusplus
    /* 0x4C */ void (Unk09D19760_19030_0::*unk4C)();
#else
    /* 0x4C */ int unk4C[3]; /* a pointer to member function in the C++ units */
#endif
} Unk09D19760_19030_0;

/* The base of the elements of the list of an area (Unk09A4F060 +0xA2E0): table D_089BACBC in BOOT.BIN, with a copy in each module that
 * has classes made from it (D_089BE1D0 for game_sub, D_089BB16C for lobby_task, D_089C912C for stage210). Its functions are inline: each
 * of these modules has its own copy of them. The classes are in unk_effects.h. */
#ifdef __cplusplus
struct Unk089BACBC : public Unk089BAB34 {
    Unk089BACBC() { unk14 = 0; unk10 = 0; unk2C = 0; unk30 = 0; }
    /* func_088C351C */ virtual ~Unk089BACBC() {}
    static void *operator new(size_t, void *p) { return p; }
    virtual void vfunc_0C() = 0; /* 0 in the table, as 0x14 and 0x18 */
    /* func_088C33E0 */ virtual void vfunc_10() {}
    virtual void vfunc_14() = 0;
    virtual void vfunc_18() = 0;
    /* func_088C3460 */ virtual void vfunc_1C() { if (unk1C) { (this->*unk1C)(); } }
#else
typedef struct Unk089BACBC {
    /* 0x0 */ void *unk0; /* table of virtual functions */
#endif
    /* 0x4 */ int unk4;
    /* 0x8 */ struct UnkObj_A *unk8; /* next one drawn in the same place (func_0884CBD8) */
    /* 0xC */ float unkC; /* its depth */
    /* 0x10 */ struct Unk089BACBC *unk10; /* previous */
    /* 0x14 */ struct Unk089BACBC *unk14; /* next */
    /* 0x18 */ unsigned char unk18; /* kind */
    char pad19[0x3];
#ifdef __cplusplus
    /* 0x1C */ void (Unk089BACBC::*unk1C)();
#else
    /* 0x1C */ int unk1C[3]; /* a pointer to member function in the C++ units */
#endif
    /* 0x28 */ int unk28;
    /* 0x2C */ UnkObj_A_50 *unk2C;
    /* 0x30 */ UnkObj_A_70 *unk30;
#ifdef __cplusplus
};
#else
} Unk089BACBC;
#endif

/* The list: many units only match when its two members are read as one structure. */
typedef struct Unk09D19760_19030 {
    /* 0x0 */ Unk09D19760_19030_0 *unk0; /* first element */
    /* 0x4 */ int unk4; /* number of elements */
} Unk09D19760_19030;

/* The object of D_09D19760, 0x1DB20 bytes (constructor func_09C2BBD8, which gives the bounds of the tables): a heap, the
 * list of the elements made in it, and tables. */
#ifdef __cplusplus
struct Unk09D19760;
extern "C" Unk09D19760 *D_09D19760_game_sub;
struct Unk09D19760 : public UnkSingleton<Unk09D19760, &D_09D19760_game_sub> {
#else
typedef struct Unk09D19760 {
#endif
#ifdef __cplusplus
    Unk09D19760();
    ~Unk09D19760();
#endif
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    char pad2[0x2];
    /* 0x4 */ char unk4[0x19000]; /* memory of the heap */
    /* 0x19004 */ Unk09C18FD0_5000 unk19004; /* heap */
    /* 0x1902C */ int unk1902C;
    /* 0x19030 */ Unk09D19760_19030 unk19030;
    char pad19038[0x8];
    /* 0x19040 */ UnkObj_A_50 unk19040[3];
    /* 0x190A0 */ UnkObj_A_80 unk190A0[3];
    /* 0x19460 */ UnkObj_A_70 unk19460[3];
    /* 0x19490 */ unsigned char unk19490[4]; /* uses of each slot, func_09C339D8 */
    char pad19494[0xC];
    /* 0x194A0 */ UnkObj_A_50 unk194A0[4];
    /* 0x19520 */ UnkObj_A_80 unk19520[4];
    /* 0x19A20 */ UnkObj_A_70 unk19A20[4];
    /* 0x19A60 */ unsigned char unk19A60[82]; /* used elements of unk19BC0 */
    /* 0x19AB2 */ unsigned char unk19AB2[256]; /* used elements of unk1AB20 */
    char pad19BB2[0xE];
    /* 0x19BC0 */ Unk09D19760_19BC0 unk19BC0[82];
    /* 0x1AB20 */ Unk09D19760_19BC0 unk1AB20[256];
#ifdef __cplusplus
};
#else
} Unk09D19760;
#endif

#endif
