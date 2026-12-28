#ifndef UNK_LISTS_H
#define UNK_LISTS_H

#include "unk_nodes.h"
#include "unk_mtx.h"

struct Unk09A652A0;
struct Unk09AC46B0;

/* The classes made from the elements of the two lists of unk_nodes.h, named after their tables (in BOOT.BIN). Only their
 * constructor and destructor are declared here: their own fields are not known, or are in the units. A class without a
 * constructor here is built in line by the function that makes the object. */
#ifdef __cplusplus
/* table D_089BB074 */
struct Unk089BB074_68 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
};

struct Unk089BB074 : public Unk09D19760_19030_0 {
    Unk089BB074(); /* func_09AF2500_lobby_task */
    /* func_09AF25A0_lobby_task */ virtual ~Unk089BB074();
    /* 0x60 */ unsigned char unk60;
    char pad61[0x3];
    /* 0x64 */ int unk64;
    /* 0x68 */ Unk089BB074_68 unk68[4];
    char padC8[0x8];
    /* func_09AF26B0_lobby_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AF2AC8_lobby_task */ virtual void vfunc_14();
    /* func_09AF2B58_lobby_task */ virtual void vfunc_1C();
    /* func_09AF2C78_lobby_task */ virtual void vfunc_20();
};

/* table D_089BB09C */
struct Unk089BB09C : public Unk09D19760_19030_0 {
    /* func_09AF4650_lobby_task */ virtual ~Unk089BB09C();
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* 0xC0 */ char *unkC0;
    /* 0xC4 */ char *unkC4;
    char padC8[0x8];
    /* func_09AF3CD8_lobby_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AF3FC8_lobby_task */ virtual void vfunc_14();
    /* func_09AF4098_lobby_task */ virtual void vfunc_1C();
    /* func_09AF4120_lobby_task */ virtual void vfunc_20();
    void func_09AF44E0_lobby_task();
    float func_09AF4608_lobby_task(float, float, float);
    unsigned char func_09AF4028_lobby_task();
};

/* table D_089BB0C4 */
struct Unk089BB0C4 : public Unk09D19760_19030_0 {
    /* func_09AF5760_lobby_task */ virtual ~Unk089BB0C4();
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Mtx unkA0;
    /* func_09AF4BB0_lobby_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AF51C8_lobby_task */ virtual void vfunc_14();
    /* func_09AF5280_lobby_task */ virtual void vfunc_1C();
    /* func_09AF5350_lobby_task */ virtual void vfunc_20();
    float func_09AF5718_lobby_task(float, float, float);
    void func_09AF50B0_lobby_task();
    void func_09AF4C08_lobby_task();
    unsigned char func_09AF5210_lobby_task();
};

/* table D_089BB0EC */
struct Unk089BB0EC : public Unk09D19760_19030_0 {
    /* func_09AF6480_lobby_task */ virtual ~Unk089BB0EC();
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* 0xC0 */ char *unkC0;
    /* 0xC4 */ char *unkC4;
    char padC8[0x8];
    /* func_09AF5EA0_lobby_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AF6160_lobby_task */ virtual void vfunc_14();
    /* func_09AF61F0_lobby_task */ virtual void vfunc_1C();
    /* func_09AF6278_lobby_task */ virtual void vfunc_20();
    unsigned char func_09AF6180_lobby_task();
};

/* table D_089BB114 */
struct Unk089BB114 : public Unk09D19760_19030_0 {
    /* func_09AF7DC0_lobby_task */ virtual ~Unk089BB114();
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ char *unkB0;
    char padB4[0xC];
    /* func_09AF6D98_lobby_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AF7180_lobby_task */ virtual void vfunc_14();
    /* func_09AF7250_lobby_task */ virtual void vfunc_1C();
    /* func_09AF72D8_lobby_task */ virtual void vfunc_20();
    void func_09AF7478_lobby_task();
    void func_09AF76A0_lobby_task();
    void func_09AF77E0_lobby_task();
    unsigned char func_09AF71E0_lobby_task();
};

/* table D_089BB3B4 */
struct Unk089BB3B4 : public Unk09D19760_19030_0 {
    Unk089BB3B4(); /* func_09AAD318_game_task */
    /* func_09AAD350_game_task */ virtual ~Unk089BB3B4();
    /* 0x60 */ unsigned short unk60;
    /* 0x62 */ unsigned short unk62;
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* func_09AAD498_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AAD4A0_game_task */ virtual void vfunc_14();
    /* func_09AAD4A8_game_task */ virtual void vfunc_1C();
    /* func_09AAD598_game_task */ virtual void vfunc_20();
};

/* table D_089BB3DC */
struct Unk089BB3DC : public Unk09D19760_19030_0 {
    Unk089BB3DC(); /* func_09AADF30_game_task */
    /* func_09AADF68_game_task */ virtual ~Unk089BB3DC();
    /* 0x60 */ float unk60;
    char pad64[0xC];
    /* func_09AAE088_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AAE090_game_task */ virtual void vfunc_14();
    /* func_09AAE098_game_task */ virtual void vfunc_1C();
    /* func_09AAE118_game_task */ virtual void vfunc_20();
};

/* table D_089BB404 */
struct Unk089BB404 : public Unk09D19760_19030_0 {
    Unk089BB404(); /* func_09AAEB08_game_task */
    /* func_09AAEB40_game_task */ virtual ~Unk089BB404();
    /* 0x60 */ Vec unk60;
    /* func_09AAEC50_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AAEC58_game_task */ virtual void vfunc_14();
    /* func_09AAEC60_game_task */ virtual void vfunc_1C();
    /* func_09AAEDB8_game_task */ virtual void vfunc_20();
    void func_09AAF0A0_game_task();
    void func_09AAF490_game_task(int);
    void func_09AAFA10_game_task();
};

/* table D_089BB42C */
struct Unk089BB42C : public Unk09D19760_19030_0 {
    Unk089BB42C(); /* func_09AAFF88_game_task */
    /* func_09AAFFC0_game_task */ virtual ~Unk089BB42C();
    /* func_09AB00F8_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AB0100_game_task */ virtual void vfunc_14();
    /* func_09AB0108_game_task */ virtual void vfunc_1C();
    /* func_09AB0198_game_task */ virtual void vfunc_20();
};

/* table D_089BB454 */
struct Unk089BB454 : public Unk09D19760_19030_0 {
    Unk089BB454(); /* func_09AB05D0_game_task */
    /* func_09AB0608_game_task */ virtual ~Unk089BB454();
    /* func_09AB0740_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AB0748_game_task */ virtual void vfunc_14();
    /* func_09AB0750_game_task */ virtual void vfunc_1C();
    /* func_09AB07D8_game_task */ virtual void vfunc_20();
};

/* table D_089BB47C */
struct Unk089BB47C : public Unk09D19760_19030_0 {
    Unk089BB47C(); /* func_09AB0B30_game_task */
    /* func_09AB0B68_game_task */ virtual ~Unk089BB47C();
    /* func_09AB0C78_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09AB1008_game_task */ virtual void vfunc_14();
    /* func_09AB1078_game_task */ virtual void vfunc_1C();
    /* func_09AB1220_game_task */ virtual void vfunc_20();
};

/* table D_089BD290 */
struct Unk089BD290 : public Unk09C18FD0_502C {
    Unk089BD290(); /* func_09B68158_game_task */
    /* func_09B68190_game_task */ virtual ~Unk089BD290();
    /* func_09B692C0_game_task */ virtual int vfunc_18();
    /* func_09B68318_game_task */ virtual void vfunc_20();
    /* func_09B68D30_game_task */ virtual void vfunc_24();
    /* func_09B68FD0_game_task */ virtual void vfunc_2C();
    void func_09B69058_game_task(struct UnkObj_A *);
    void func_09B681F0_game_task(UnkObj_A *, int, int);
};

/* table D_089BD2D4 */
struct Unk089BD2D4 : public Unk09C18FD0_502C {
    Unk089BD2D4(); /* func_09B692C8_game_task */
    /* func_09B69300_game_task */ virtual ~Unk089BD2D4();
    /* func_09B69540_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B69548_game_task */ virtual void vfunc_20();
    /* func_09B69710_game_task */ virtual void vfunc_24();
    /* func_09B69918_game_task */ virtual void vfunc_28();
    /* func_09B69988_game_task */ virtual void vfunc_2C();
    /* func_09B69998_game_task */ virtual void vfunc_30();
    /* func_09B699A8_game_task */ virtual void vfunc_34();
    /* func_09B699C8_game_task */ virtual void vfunc_38();
    /* func_09B699B8_game_task */ virtual void vfunc_3C();
    /* func_09B699D0_game_task */ virtual void vfunc_40();
    void func_09B69360_game_task(struct Unk09AC46B0 *, int);
    void func_09B693F0_game_task(char *, int);
    void func_09B694A0_game_task(UnkObj_A *, Vec *, int);
};

/* table D_089BD318 */
struct Unk089BD318 : public Unk09C18FD0_502C {
    Unk089BD318(); /* func_09B699D8_game_task */
    /* func_09B69A10_game_task */ virtual ~Unk089BD318();
    /* func_09B69B00_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B69B08_game_task */ virtual void vfunc_20();
    /* func_09B69CD8_game_task */ virtual void vfunc_24();
    /* func_09B69F78_game_task */ virtual void vfunc_28();
    /* func_09B69FE8_game_task */ virtual void vfunc_2C();
    /* func_09B69FF8_game_task */ virtual void vfunc_30();
    /* func_09B6A008_game_task */ virtual void vfunc_34();
    /* func_09B6A028_game_task */ virtual void vfunc_38();
    /* func_09B6A018_game_task */ virtual void vfunc_3C();
    /* func_09B6A030_game_task */ virtual void vfunc_40();
    void func_09B69A70_game_task(UnkObj_A *, int);
};

/* table D_089BD35C */
struct Unk089BD35C_E0 {
    /* 0x0 */ short unk0;
    char pad2[0x2];
    /* 0x4 */ Unk09C18FD0_50A0 *unk4;
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ short unkC;
};

struct Unk089BD35C : public Unk09C18FD0_502C {
    Unk089BD35C(); /* func_09B6A038_game_task */
    /* func_09B6A098_game_task */ virtual ~Unk089BD35C();
    /* 0xE0 */ Unk089BD35C_E0 unkE0[2];
    /* func_09B6A3E8_game_task */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09B6A9A8_game_task */ virtual void vfunc_14(int);
    /* func_09B6AE68_game_task */ virtual void vfunc_20();
    /* func_09B6B728_game_task */ virtual void vfunc_24();
    /* func_09B6C840_game_task */ virtual void vfunc_28();
    /* func_09B6C940_game_task */ virtual void vfunc_2C();
    /* func_09B6CA18_game_task */ virtual void vfunc_34();
    void func_09B6B428_game_task();
    void func_09B6B528_game_task();
    void func_09B6B8D8_game_task();
    void func_09B6BDC0_game_task();
    void func_09B6C198_game_task();
    void func_09B6C760_game_task();
    void func_09B6C8E8_game_task();
    void func_09B6D078_game_task();
    unsigned char func_09B6D148_game_task();
    void func_09B6AFE8_game_task();
    void func_09B6AAF0_game_task(Unk09C18FD0_50A0 *);
    void func_09B6B5D0_game_task();
};

/* table D_089BD3A0 */
struct Unk09BFED48 { /* an entry of D_09BFED48 */
    /* 0x0 */ unsigned char unk0;
    /* 0x2 */ short unk2;
};
struct Unk089BD3A0_F0_3C {
    /* 0x0 */ Unk09C18FD0_50A0 *unk0;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
};
struct Unk089BD3A0_F0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ float unk20;
    /* 0x24 */ short unk24;
    /* 0x26 */ unsigned char unk26;
    /* 0x27 */ unsigned char unk27;
    /* 0x28 */ float unk28;
    /* 0x2C */ float unk2C;
    /* 0x30 */ char *unk30;
    /* 0x34 */ unsigned char unk34;
    char pad35[0x1];
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    char pad3A[0x2];
    /* 0x3C */ Unk089BD3A0_F0_3C unk3C;
};

struct Unk089BD3A0 : public Unk09C18FD0_502C {
    Unk089BD3A0(); /* func_09B6D1B0_game_task */
    /* func_09B6D1E8_game_task */ virtual ~Unk089BD3A0();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0xF];
    /* 0xF0 */ Unk089BD3A0_F0 unkF0;
    /* func_09B6D7C8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B6E230_game_task */ virtual void vfunc_14(int);
    /* func_09B6E320_game_task */ virtual void vfunc_20();
    /* func_09B6E480_game_task */ virtual void vfunc_24();
    /* func_09B6E690_game_task */ virtual void vfunc_28();
    /* func_09B6E730_game_task */ virtual void vfunc_2C();
    /* func_09B6EF50_game_task */ virtual void vfunc_34();
    void func_09B6DFB8_game_task();
    void func_09B6F780_game_task();
    void func_09B70070_game_task();
    void func_09B70118_game_task();
    void func_09B72498_game_task();
    unsigned char func_09B72570_game_task();
    void func_09B70AF8_game_task();
    float func_09B72608_game_task(unsigned short, unsigned short);
    void func_09B703C8_game_task();
    void func_09B6D278_game_task(UnkObj_A *, int, short, unsigned char, float);
    void func_09B70CA8_game_task();
    int func_09B72368_game_task();
    unsigned short func_09B725E0_game_task(unsigned short, unsigned short, unsigned short, unsigned short);
    float func_09B72650_game_task(unsigned short, unsigned short);
    void func_09B71FD0_game_task();
    void func_09B72898_game_task();
    void func_09B72AB8_game_task(struct Unk09C18FD0_50A0 *);
    void func_09B72960_game_task();
    void func_09B72178_game_task(Unk09BFED48 *, float);
    void func_09B72DB8_game_task();
    void func_09B726A0_game_task(short);
};

/* table D_089BD3E4 */
struct Unk089BD3E4 : public Unk09C18FD0_502C {
    Unk089BD3E4(); /* func_09B72DF0_game_task */
    /* func_09B72E28_game_task */ virtual ~Unk089BD3E4();
    /* func_09B72F50_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B72F58_game_task */ virtual void vfunc_20();
    /* func_09B73160_game_task */ virtual void vfunc_24();
    /* func_09B731D8_game_task */ virtual void vfunc_28();
    /* func_09B73248_game_task */ virtual void vfunc_2C();
    /* func_09B73258_game_task */ virtual void vfunc_30();
    /* func_09B73268_game_task */ virtual void vfunc_34();
    /* func_09B73288_game_task */ virtual void vfunc_38();
    /* func_09B73278_game_task */ virtual void vfunc_3C();
    /* func_09B73290_game_task */ virtual void vfunc_40();
    void func_09B72E88_game_task(UnkObj_A *, float *, unsigned char);
};

/* table D_089BD428 */
struct Unk089BD428_130 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ signed char unk10;
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ short unk1A;
    /* 0x1C */ short unk1C;
    /* 0x1E */ short unk1E;
    /* 0x20 */ unsigned char unk20;
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ unsigned char unk23;
    char pad24[0xC];
};

/* a list of colours by time, ended by -1: D_09C007D0_game_task and the next tables */
struct Unk09C007D0 {
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned int unk4;
};

struct Unk089BD428 : public Unk09C18FD0_502C {
    /* func_09B73298_game_task */ virtual ~Unk089BD428();
    /* 0xE0 */ Vec unkE0;
    /* 0xF0 */ Vec unkF0;
    char pad100[0x10];
    /* 0x110 */ unsigned char unk110;
    /* 0x111 */ unsigned char unk111;
    /* 0x112 */ unsigned char unk112;
    /* 0x113 */ unsigned char unk113;
    /* 0x114 */ Unk09C18FD0_50A0 *unk114;
    /* 0x118 */ short unk118;
    /* 0x11A */ unsigned short unk11A;
    /* 0x11C */ float unk11C;
    /* 0x120 */ short unk120;
    /* 0x122 */ unsigned char unk122;
    /* 0x123 */ unsigned char unk123;
    char pad124[0xC];
    /* 0x130 */ Unk089BD428_130 unk130[6]; /* as many as the size of the class holds: the number is not proven */
    /* func_09B73808_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B77B08_game_task */ virtual void vfunc_14(int);
    /* func_09B77D18_game_task */ virtual void vfunc_20();
    /* func_09B79378_game_task */ virtual void vfunc_24();
    /* func_09B7E548_game_task */ virtual void vfunc_28();
    /* func_09B7E638_game_task */ virtual void vfunc_2C();
    /* func_09B7EA18_game_task */ virtual void vfunc_30();
    /* func_09B7EA28_game_task */ virtual void vfunc_34();
    /* func_09B7E630_game_task */ virtual void vfunc_38();
    /* func_09B7EA38_game_task */ virtual void vfunc_3C();
    /* func_09B7EA48_game_task */ virtual void vfunc_40();
    void func_09B7EA50_game_task();
    void func_09B80928_game_task(Vec *);
    void func_09B80E20_game_task(char *, char *, Mtx *, int, unsigned short, short);
    void func_09B7F360_game_task(struct Unk089BD428_130 *);
    void func_09B80A00_game_task(Vec *, Vec *);
    void func_09B77C58_game_task(struct UnkObj_A *);
    void func_09B7EEF8_game_task();
    void func_09B80AF8_game_task(Unk09C007D0 *, int, int *);
    void func_09B7F490_game_task(int, Vec *);
    void func_09B734F0_game_task(UnkObj_A *, int, int, Vec *);
    void func_09B734A8_game_task(UnkObj_A *, float *, int, int, unsigned short, unsigned short);
    void func_09B73328_game_task(Unk09AC46B0 *, int, int, int, unsigned short, unsigned short);
    void func_09B733E0_game_task(Unk09AC46B0 *, int, int, int, int, int, int);
    void func_09B77BE8_game_task(UnkObj_A *, int, int);
};

/* table D_089BD46C */
struct Unk089BD46C : public Unk09C18FD0_502C {
    Unk089BD46C(); /* func_09B80F00_game_task */
    /* func_09B80F38_game_task */ virtual ~Unk089BD46C();
    /* func_09B816C0_game_task */ virtual void vfunc_20();
    /* func_09B81CA0_game_task */ virtual void vfunc_24();
    /* func_09B81E20_game_task */ virtual void vfunc_2C();
    void func_09B80F98_game_task(char *, int, unsigned short, int);
    void func_09B810E0_game_task(Unk09A652A0 *, char *, int, unsigned short, unsigned char);
    void func_09B80FE8_game_task(UnkObj_A *, char *, int);
    void func_09B810A8_game_task(UnkObj_A *, char *, int, unsigned short);
    void func_09B81140_game_task();
    void func_09B81258_game_task();
};

/* table D_089BD4B0 */
struct Unk089BD4B0_104 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ Unk09C18FD0_50A0 *unk4;
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ short unkE;
};

struct Unk089BD4B0_E0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ UnkObj_A *unk4;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ short unk20;
    char pad22[0x2];
    /* 0x24 */ Unk089BD4B0_104 unk24[3];
};

struct Unk089BD4B0 : public Unk09C18FD0_502C {
    Unk089BD4B0(); /* func_09B81FF0_game_task */
    /* func_09B82050_game_task */ virtual ~Unk089BD4B0();
    /* func_09B84EB8_game_task */ virtual void vfunc_44(struct UnkObj_A *);
    /* func_09B84EF8_game_task */ virtual void vfunc_48(struct UnkObj_A *);
    /* func_09B84F10_game_task */ virtual void vfunc_4C(struct UnkObj_A *);
    /* func_09B84F50_game_task */ virtual void vfunc_50(struct UnkObj_A *); /* called by func_09B83E80 */
    /* 0xE0 */ Unk089BD4B0_E0 unkE0;
    /* 0x140 */ unsigned char unk140;
    char pad141[0xF];
    /* func_09B82700_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B82E48_game_task */ virtual void vfunc_14(int);
    /* func_09B83418_game_task */ virtual void vfunc_20();
    /* func_09B83920_game_task */ virtual void vfunc_24();
    /* func_09B843A0_game_task */ virtual void vfunc_28();
    /* func_09B84510_game_task */ virtual void vfunc_2C();
    /* func_09B84648_game_task */ virtual void vfunc_38();
    void func_09B84448_game_task();
    void func_09B846B8_game_task();
    void func_09B84750_game_task();
    void func_09B837B0_game_task();
    void func_09B82FA0_game_task(Unk09C18FD0_50A0 *);
    unsigned char func_09B83E80_game_task();
    void func_09B82110_game_task(UnkObj_A *, Vec *, int, unsigned short);
};

/* table D_089BD504 */
struct Unk089BD504 : public Unk09C18FD0_502C {
    /* func_09B85490_game_task */ virtual ~Unk089BD504();
    /* func_09B85000_game_task */ virtual void vfunc_20();
    /* func_09B851C0_game_task */ virtual void vfunc_24();
    /* func_09B853D0_game_task */ virtual void vfunc_28();
    /* func_09B85440_game_task */ virtual void vfunc_2C();
    /* func_09B85450_game_task */ virtual void vfunc_30();
    /* func_09B85460_game_task */ virtual void vfunc_34();
    /* func_09B85470_game_task */ virtual void vfunc_38();
    /* func_09B85478_game_task */ virtual void vfunc_3C();
    /* func_09B85488_game_task */ virtual void vfunc_40();
    void func_09B84F68_game_task(Unk09AC46B0 *, int);
};

/* table D_089BD548 */
struct Unk089BD548 : public Unk09C18FD0_502C {
    Unk089BD548(); /* func_09B854F0_game_task */
    /* func_09B85528_game_task */ virtual ~Unk089BD548();
    /* func_09B867E0_game_task */ virtual void vfunc_44(struct UnkObj_A *); /* called by func_09B855A0 */
    /* func_09B86820_game_task */ virtual void vfunc_48(); /* called by func_09B86678 and func_09B85EC8 */
    /* func_09B856F0_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B85CF0_game_task */ virtual void vfunc_14(int);
    /* func_09B85D78_game_task */ virtual void vfunc_20();
    /* func_09B85EC8_game_task */ virtual void vfunc_24();
    /* func_09B865E8_game_task */ virtual void vfunc_28();
    /* func_09B86678_game_task */ virtual void vfunc_38();
    void func_09B866B8_game_task(int);
    void func_09B855A0_game_task(UnkObj_A *, int);
};

/* table D_089BD594 */
struct Unk089BD594 : public Unk09C18FD0_502C {
    Unk089BD594(); /* func_09B86838_game_task */
    /* func_09B86870_game_task */ virtual ~Unk089BD594();
    /* func_09B86968_game_task */ virtual void vfunc_20();
    /* func_09B86BC0_game_task */ virtual void vfunc_24();
    /* func_09B86C78_game_task */ virtual void vfunc_28();
    /* func_09B86CE8_game_task */ virtual void vfunc_2C();
    /* func_09B86CF8_game_task */ virtual void vfunc_30();
    /* func_09B86D08_game_task */ virtual void vfunc_34();
    /* func_09B86D18_game_task */ virtual void vfunc_38();
    /* func_09B86D20_game_task */ virtual void vfunc_3C();
    /* func_09B86D30_game_task */ virtual void vfunc_40();
    void func_09B868D0_game_task(Unk09AC46B0 *, int);
};

/* table D_089BD5D8 */
struct Unk089BD5D8 : public Unk09C18FD0_502C {
    Unk089BD5D8(); /* func_09B86D38_game_task */
    /* func_09B86D70_game_task */ virtual ~Unk089BD5D8();
    /* func_09B86E90_game_task */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09B870F8_game_task */ virtual void vfunc_14(int);
    /* func_09B88600_game_task */ virtual void vfunc_20();
    /* func_09B88728_game_task */ virtual void vfunc_24();
    /* func_09B887D8_game_task */ virtual void vfunc_28();
    /* func_09B88848_game_task */ virtual void vfunc_2C();
    /* func_09B88858_game_task */ virtual void vfunc_30();
    /* func_09B88868_game_task */ virtual void vfunc_34();
    /* func_09B88878_game_task */ virtual void vfunc_38();
    /* func_09B88880_game_task */ virtual void vfunc_3C();
    /* func_09B88890_game_task */ virtual void vfunc_40();
    void func_09B872E0_game_task();
    void func_09B87318_game_task();
    void func_09B87720_game_task();
    void func_09B87B08_game_task();
    void func_09B88338_game_task();
    void func_09B86DE8_game_task(UnkObj_A *, int);
    void func_09B87180_game_task(UnkObj_A *);
};

/* table D_089BD61C */
struct Unk089BD61C : public Unk09C18FD0_502C {
    Unk089BD61C(); /* func_09B88898_game_task */
    /* func_09B888D0_game_task */ virtual ~Unk089BD61C();
    /* func_09B889C0_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B889C8_game_task */ virtual void vfunc_20();
    /* func_09B88C30_game_task */ virtual void vfunc_24();
    /* func_09B88CE8_game_task */ virtual void vfunc_28();
    /* func_09B88D58_game_task */ virtual void vfunc_2C();
    /* func_09B88D68_game_task */ virtual void vfunc_30();
    /* func_09B88D78_game_task */ virtual void vfunc_34();
    /* func_09B88D98_game_task */ virtual void vfunc_38();
    /* func_09B88D88_game_task */ virtual void vfunc_3C();
    /* func_09B88DA0_game_task */ virtual void vfunc_40();
    void func_09B88930_game_task(Unk09AC46B0 *, int);
};

/* table D_089BD660 */
struct Unk089BD660 : public Unk09C18FD0_502C {
    Unk089BD660(); /* func_09B88DA8_game_task */
    /* func_09B88DE0_game_task */ virtual ~Unk089BD660();
    /* func_09B88ED0_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B88ED8_game_task */ virtual void vfunc_20();
    /* func_09B890A0_game_task */ virtual void vfunc_24();
    /* func_09B891A8_game_task */ virtual void vfunc_28();
    /* func_09B89218_game_task */ virtual void vfunc_2C();
    /* func_09B89228_game_task */ virtual void vfunc_30();
    /* func_09B89238_game_task */ virtual void vfunc_34();
    /* func_09B89258_game_task */ virtual void vfunc_38();
    /* func_09B89248_game_task */ virtual void vfunc_3C();
    /* func_09B89260_game_task */ virtual void vfunc_40();
    void func_09B88E40_game_task(Unk09AC46B0 *, int);
};

/* table D_089BD6A4 */
struct Unk089BD6A4 : public Unk09C18FD0_502C {
    Unk089BD6A4(); /* func_09B89268_game_task */
    /* func_09B892A0_game_task */ virtual ~Unk089BD6A4();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0xF];
    /* func_09B89A78_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B8A170_game_task */ virtual void vfunc_14(int);
    /* func_09B8A1F8_game_task */ virtual void vfunc_20();
    /* func_09B8A748_game_task */ virtual void vfunc_24();
    /* func_09B8AF90_game_task */ virtual void vfunc_28();
    /* func_09B8B018_game_task */ virtual void vfunc_2C();
    /* func_09B8B120_game_task */ virtual void vfunc_30();
    /* func_09B8B130_game_task */ virtual void vfunc_34();
    /* func_09B8B150_game_task */ virtual void vfunc_38();
    /* func_09B8B140_game_task */ virtual void vfunc_3C();
    /* func_09B8B158_game_task */ virtual void vfunc_40();
    void func_09B8B160_game_task();
    void func_09B8B288_game_task(short);
    void func_09B89318_game_task(Unk09A652A0 *, unsigned char, short);
    void func_09B89870_game_task(Vec *, unsigned char, int, unsigned short, short);
};

/* table D_089BD6E8 */
struct Unk089BD6E8 : public Unk09C18FD0_502C {
    Unk089BD6E8(); /* func_09B8BE60_game_task */
    /* func_09B8BE98_game_task */ virtual ~Unk089BD6E8();
    /* func_09B8BF88_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B8BF90_game_task */ virtual void vfunc_20();
    /* func_09B8C158_game_task */ virtual void vfunc_24();
    /* func_09B8C260_game_task */ virtual void vfunc_28();
    /* func_09B8C2D0_game_task */ virtual void vfunc_2C();
    /* func_09B8C2E0_game_task */ virtual void vfunc_30();
    /* func_09B8C2F0_game_task */ virtual void vfunc_34();
    /* func_09B8C310_game_task */ virtual void vfunc_38();
    /* func_09B8C300_game_task */ virtual void vfunc_3C();
    /* func_09B8C318_game_task */ virtual void vfunc_40();
    void func_09B8BEF8_game_task(Unk09AC46B0 *, int);
};

/* table D_089BD72C */
struct Unk089BD72C_E0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    char pad2[0x2];
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ short unk10;
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned char unk16;
    /* 0x17 */ unsigned char unk17;
};

struct Unk089BD72C : public Unk09C18FD0_502C {
    Unk089BD72C(); /* func_09B8C320_game_task */
    /* func_09B8C358_game_task */ virtual ~Unk089BD72C();
    /* 0xE0 */ Unk089BD72C_E0 unkE0;
    char padF8[0x8];
    /* func_09B8C9F8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B8CF60_game_task */ virtual void vfunc_14(int);
    /* func_09B8F0F8_game_task */ virtual int vfunc_18();
    /* func_09B8CFE8_game_task */ virtual void vfunc_20();
    /* func_09B8D5A8_game_task */ virtual void vfunc_24();
    /* func_09B8D7F0_game_task */ virtual void vfunc_28();
    /* func_09B8D880_game_task */ virtual void vfunc_2C();
    /* func_09B8DB10_game_task */ virtual void vfunc_34();
    void func_09B8E1C0_game_task();
    void func_09B8E628_game_task();
    void func_09B8E808_game_task();
    int func_09B8EE50_game_task();
    void func_09B8EEF8_game_task();
    unsigned char func_09B8EFD0_game_task();
    unsigned short func_09B8F038_game_task(unsigned short, unsigned short, unsigned short, unsigned short);
    float func_09B8F060_game_task(unsigned short, unsigned short);
    float func_09B8F0A8_game_task(unsigned short, unsigned short);
};

/* table D_089BD770 */
struct Unk089BD770 : public Unk09C18FD0_502C {
    Unk089BD770(); /* func_09B8F100_game_task */
    /* func_09B8F138_game_task */ virtual ~Unk089BD770();
    /* func_09B8F268_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B8F270_game_task */ virtual void vfunc_20();
    /* func_09B8F4A8_game_task */ virtual void vfunc_24();
    /* func_09B8F790_game_task */ virtual void vfunc_28();
    /* func_09B8F800_game_task */ virtual void vfunc_2C();
    /* func_09B8F810_game_task */ virtual void vfunc_30();
    /* func_09B8F820_game_task */ virtual void vfunc_34();
    /* func_09B8F840_game_task */ virtual void vfunc_38();
    /* func_09B8F830_game_task */ virtual void vfunc_3C();
    /* func_09B8F848_game_task */ virtual void vfunc_40();
    void func_09B8F198_game_task(UnkObj_A *, int);
};

/* table D_089BD7B4 */
struct Unk089BD7B4 : public Unk09C18FD0_502C {
    Unk089BD7B4(); /* func_09B8F850_game_task */
    /* func_09B8F888_game_task */ virtual ~Unk089BD7B4();
    /* 0xE0 */ char padE0[0x20];
    /* func_09B8F9B8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B8F9C0_game_task */ virtual void vfunc_20();
    /* func_09B8FC50_game_task */ virtual void vfunc_24();
    /* func_09B90210_game_task */ virtual void vfunc_28();
    /* func_09B90280_game_task */ virtual void vfunc_2C();
    /* func_09B90290_game_task */ virtual void vfunc_30();
    /* func_09B902A0_game_task */ virtual void vfunc_34();
    /* func_09B902C0_game_task */ virtual void vfunc_38();
    /* func_09B902B0_game_task */ virtual void vfunc_3C();
    /* func_09B902C8_game_task */ virtual void vfunc_40();
    void func_09B8F8E8_game_task(UnkObj_A *, int);
};

/* table D_089BD7F8 */
struct Unk089BD7F8_E0 {
    /* 0x0 */ float unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ unsigned short unk32;
    /* 0x34 */ float unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    char pad3A[0x2];
    /* 0x3C */ float unk3C;
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    /* 0x44 */ float unk44;
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ signed char unk49;
    /* 0x4A */ signed char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    char pad4E[0x2];
};

struct Unk089BD7F8 : public Unk09C18FD0_502C {
    Unk089BD7F8(); /* func_09B902D0_game_task */
    /* func_09B90308_game_task */ virtual ~Unk089BD7F8();
    /* 0xE0 */ Unk089BD7F8_E0 unkE0;
    /* func_09B904F8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B90B20_game_task */ virtual void vfunc_14(int);
    /* func_09B926C0_game_task */ virtual void vfunc_1C();
    /* func_09B90BA8_game_task */ virtual void vfunc_20();
    /* func_09B90D48_game_task */ virtual void vfunc_24();
    /* func_09B922B8_game_task */ virtual void vfunc_28();
    /* func_09B92348_game_task */ virtual void vfunc_2C();
    void func_09B90380_game_task(UnkObj_A *, unsigned char, unsigned char);
};

/* table D_089BD83C */
struct Unk089BD83C_E0 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    char pad6[0x2];
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ short unk20;
    /* 0x22 */ short unk22;
    char pad24[0x4];
    /* 0x28 */ unsigned short unk28;
    /* 0x2A */ unsigned short unk2A;
    /* 0x2C */ float unk2C;
    /* 0x30 */ Unk09C18FD0_50A0 *unk30;
    char pad34[0xC];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ union { /* a colour */
        unsigned int unk50;
        unsigned char unk50_0[4];
    };
    char pad54[0xC];
    /* 0x60 */ Vec unk60[2];
    /* 0x80 */ Vec unk80[2];
};
struct Unk089BD83C_E0_1 { /* the kinds of func_09B943B0 */
    /* 0x0 */ Unk089BD83C_E0 unk0[16];
    /* 0xA00 */ short unkA00;
    /* 0xA02 */ unsigned short unkA02;
};

struct Unk089BD83C_E0_2_10 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    char pad2[0xE];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ float unk40;
    /* 0x44 */ Unk09C18FD0_50A0 *unk44;
    /* 0x48 */ float unk48;
    /* 0x4C */ short unk4C;
    /* 0x4E */ unsigned short unk4E;
    /* 0x50 */ unsigned short unk50;
    /* 0x52 */ unsigned short unk52;
    /* 0x54 */ unsigned short unk54;
    /* 0x56 */ unsigned short unk56;
    /* 0x58 */ short unk58;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    char pad5C[0x4];
};

struct Unk089BD83C_E0_2 { /* the kinds of func_09B948F0 */
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ Unk089BD83C_E0_2_10 unk10[26]; /* as many as the size of the class holds: the number is not proven */
};

struct Unk089BD83C : public Unk09C18FD0_502C {
    /* func_09B926C8_game_task */ virtual ~Unk089BD83C();
    /* 0xE0 */ union {
        Unk089BD83C_E0_1 unkE0_1;
        Unk089BD83C_E0_2 unkE0_2;
        char padE0[0xA10];
    };
    /* func_09B92920_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09B92988_game_task */ virtual void vfunc_14(int);
    /* func_09B93BC8_game_task */ virtual void vfunc_20();
    /* func_09B948F0_game_task */ virtual void vfunc_24();
    /* func_09B97D48_game_task */ virtual void vfunc_28();
    /* func_09B97E60_game_task */ virtual void vfunc_2C();
    /* func_09B97E70_game_task */ virtual void vfunc_30();
    /* func_09B97E80_game_task */ virtual void vfunc_34();
    /* func_09B97E58_game_task */ virtual void vfunc_38();
    /* func_09B97E90_game_task */ virtual void vfunc_3C();
    /* func_09B97EA0_game_task */ virtual void vfunc_40();
    void func_09B92BC0_game_task(struct UnkObj_A *);
    void func_09B92C20_game_task();
    void func_09B939E8_game_task();
    void func_09B97EA8_game_task(Unk09C18FD0_50A0 *);
    int func_09B943B0_game_task();
    void func_09B92860_game_task(UnkObj_A *, unsigned short, int, int);
    void func_09B928E8_game_task(Unk09AC46B0 *, int, int, int, int, int);
    void func_09B92780_game_task(UnkObj_A *, int, int, int, int);
    void func_09B92B90_game_task(UnkObj_A *, unsigned char, unsigned char);
    void func_09B92B20_game_task(UnkObj_A *, unsigned char, unsigned char);
    void func_09B99A60_game_task(Unk089BD83C_E0_2_10 *);
    void func_09B99F28_game_task(Unk089BD83C_E0_2_10 *);
    void func_09B9A630_game_task(Unk089BD83C_E0_2_10 *);
    void func_09B9A910_game_task();
    void func_09B9A838_game_task(Unk089BD83C_E0_2_10 *);
    void func_09B99608_game_task(int, Vec *);
    void func_09B9A170_game_task(Unk089BD83C_E0_2_10 *, int);
    void func_09B9B200_game_task(Unk089BD83C_E0 *);
    void func_09B9A4E8_game_task(Unk089BD83C_E0_2_10 *);
    void func_09B9AE38_game_task(Unk089BD83C_E0 *, Unk089BD83C_E0 *, Mtx *, Vec *, int);
    float func_09B9B258_game_task();
    void func_09B97C48_game_task();
    void func_09B97CC8_game_task();
};

/* table D_089BD880 */
struct Unk089BD880 : public Unk09C18FD0_502C {
    Unk089BD880(); /* func_09B9B2C0_game_task */
    /* func_09B9B2F8_game_task */ virtual ~Unk089BD880();
    /* func_09B9B3E8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B9B3F0_game_task */ virtual void vfunc_20();
    /* func_09B9B5B8_game_task */ virtual void vfunc_24();
    /* func_09B9B790_game_task */ virtual void vfunc_28();
    /* func_09B9B800_game_task */ virtual void vfunc_2C();
    /* func_09B9B810_game_task */ virtual void vfunc_30();
    /* func_09B9B820_game_task */ virtual void vfunc_34();
    /* func_09B9B840_game_task */ virtual void vfunc_38();
    /* func_09B9B830_game_task */ virtual void vfunc_3C();
    void func_09B9B358_game_task(struct Unk09AC46B0 *, int);
};

/* table D_089BD8C4 */
struct Unk089BD8C4 : public Unk09C18FD0_502C {
    Unk089BD8C4(); /* func_09B9B848_game_task */
    /* func_09B9B880_game_task */ virtual ~Unk089BD8C4();
    /* func_09B9B970_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B9B978_game_task */ virtual void vfunc_20();
    /* func_09B9BB48_game_task */ virtual void vfunc_24();
    /* func_09B9BCE0_game_task */ virtual void vfunc_28();
    /* func_09B9BD50_game_task */ virtual void vfunc_2C();
    /* func_09B9BD60_game_task */ virtual void vfunc_30();
    /* func_09B9BD70_game_task */ virtual void vfunc_34();
    /* func_09B9BD90_game_task */ virtual void vfunc_38();
    /* func_09B9BD80_game_task */ virtual void vfunc_3C();
    /* func_09B9BD98_game_task */ virtual void vfunc_40();
    void func_09B9B8E0_game_task(struct Unk09AC46B0 *, int);
};

/* table D_089BD908 */
struct Unk089BD908 : public Unk09C18FD0_502C {
    Unk089BD908(); /* func_09B9BDA0_game_task */
    /* func_09B9BDD8_game_task */ virtual ~Unk089BD908();
    /* func_09B9BED0_game_task */ virtual void vfunc_20();
    /* func_09B9BF80_game_task */ virtual void vfunc_24();
    void func_09B9BE38_game_task(float *, int, int);
};

/* table D_089BD94C */
struct Unk089BD94C : public Unk09C18FD0_502C {
    Unk089BD94C(); /* func_09B9C018_game_task */
    /* func_09B9C050_game_task */ virtual ~Unk089BD94C();
    /* 0xE0 */ Mtx unkE0;
    /* func_09B9C178_game_task */ virtual void vfunc_20();
    /* func_09B9C778_game_task */ virtual void vfunc_24();
    /* func_09B9C8C0_game_task */ virtual void vfunc_2C();
    void func_09B9C948_game_task();
    void func_09B9C0B0_game_task(UnkObj_A *, int);
};

/* table D_089BD990 */
struct Unk089BD990 : public Unk09C18FD0_502C {
    Unk089BD990(); /* func_09B9CBA0_game_task */
    /* func_09B9CBD8_game_task */ virtual ~Unk089BD990();
    /* func_09B9CCC8_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B9CCD0_game_task */ virtual void vfunc_20();
    /* func_09B9CEA0_game_task */ virtual void vfunc_24();
    /* func_09B9CF58_game_task */ virtual void vfunc_28();
    /* func_09B9CFC8_game_task */ virtual void vfunc_2C();
    /* func_09B9CFD8_game_task */ virtual void vfunc_30();
    /* func_09B9CFE8_game_task */ virtual void vfunc_34();
    /* func_09B9D008_game_task */ virtual void vfunc_38();
    /* func_09B9CFF8_game_task */ virtual void vfunc_3C();
    /* func_09B9D010_game_task */ virtual void vfunc_40();
    void func_09B9CC38_game_task(struct Unk09AC46B0 *, int);
};

/* table D_089BD9D4 */
struct Unk089BD9D4 : public Unk09C18FD0_502C {
    Unk089BD9D4(); /* func_09B9D018_game_task */
    /* func_09B9D050_game_task */ virtual ~Unk089BD9D4();
    /* func_09B9D140_game_task */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09B9D148_game_task */ virtual void vfunc_20();
    /* func_09B9D478_game_task */ virtual void vfunc_24();
    /* func_09B9D540_game_task */ virtual void vfunc_28();
    /* func_09B9D5B0_game_task */ virtual void vfunc_2C();
    /* func_09B9D5C0_game_task */ virtual void vfunc_30();
    /* func_09B9D5D0_game_task */ virtual void vfunc_34();
    /* func_09B9D5F0_game_task */ virtual void vfunc_38();
    /* func_09B9D5E0_game_task */ virtual void vfunc_3C();
    /* func_09B9D5F8_game_task */ virtual void vfunc_40();
    void func_09B9D0B0_game_task(Unk09A652A0 *, int);
};

/* table D_089BDA18 */
struct Unk089BDA18 : public Unk09C18FD0_502C {
    Unk089BDA18(); /* func_09B9D600_game_task */
    /* func_09B9D638_game_task */ virtual ~Unk089BDA18();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0xF];
    /* func_09B9D758_game_task */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09B9D9C0_game_task */ virtual void vfunc_14(int);
    /* func_09B9E350_game_task */ virtual void vfunc_20();
    /* func_09B9E4A0_game_task */ virtual void vfunc_24();
    /* func_09B9E538_game_task */ virtual void vfunc_28();
    /* func_09B9E5A8_game_task */ virtual void vfunc_2C();
    /* func_09B9E5B8_game_task */ virtual void vfunc_30();
    /* func_09B9E5C8_game_task */ virtual void vfunc_34();
    /* func_09B9E5D8_game_task */ virtual void vfunc_38();
    /* func_09B9E5E0_game_task */ virtual void vfunc_3C();
    /* func_09B9E5F0_game_task */ virtual void vfunc_40();
    void func_09B9D6B0_game_task(struct Unk09A652A0 *, int);
    void func_09B9DB40_game_task();
    void func_09B9DA48_game_task(struct UnkObj_A *);
    void func_09B9DB60_game_task();
    void func_09B9DF68_game_task();
};

/* table D_089BDAB0 */
struct Unk089BDAB0 : public Unk09C18FD0_502C {
    Unk089BDAB0(); /* func_09B9EA18_game_task */
    /* func_09B9EA50_game_task */ virtual ~Unk089BDAB0();
    /* 0xE0 */ Vec unkE0;
    /* 0xF0 */ float unkF0;
    /* 0xF4 */ unsigned short unkF4;
    /* 0xF6 */ short unkF6;
    char padF8[0x8];
    /* 0x100 */ Vec unk100;
    char pad110[0x10];
    /* 0x120 */ unsigned short unk120;
    /* 0x122 */ unsigned short unk122;
    /* 0x124 */ unsigned short unk124;
    /* 0x126 */ unsigned short unk126;
    /* 0x128 */ float unk128;
    char pad12C[0x4];
    /* func_09B9F188_game_task */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09B9F4C0_game_task */ virtual void vfunc_14(int);
    /* func_09B9EB50_game_task */ virtual void vfunc_20();
    /* func_09B9EDB0_game_task */ virtual void vfunc_24();
    /* func_09B9F0C8_game_task */ virtual void vfunc_28();
    /* func_09B9F138_game_task */ virtual void vfunc_2C();
    /* func_09B9F148_game_task */ virtual void vfunc_30();
    /* func_09B9F158_game_task */ virtual void vfunc_34();
    /* func_09B9F168_game_task */ virtual void vfunc_38();
    /* func_09B9F170_game_task */ virtual void vfunc_3C();
    /* func_09B9F180_game_task */ virtual void vfunc_40();
    void func_09B9F548_game_task(UnkObj_A *);
    void func_09B9F6D0_game_task();
    void func_09B9EE18_game_task();
    void func_09B9EAC8_game_task(Unk09AC46B0 *, int, unsigned short, float);
};

/* table D_089BDAF4 */
struct Unk089BDAF4_60 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    char pad38[0x2];
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x2];
    /* 0x40 */ Unk09D19760_19BC0 *unk40;
    char pad44[0xC];
};

struct Unk089BDAF4 : public Unk09D19760_19030_0 {
    Unk089BDAF4() {
        unk2E0 = 0;
    }
    /* func_09BA0980_game_task */ virtual ~Unk089BDAF4();
    /* 0x60 */ Unk089BDAF4_60 unk60[8]; /* as many as the size of the class holds: the number is not proven */
    /* 0x2E0 */ unsigned char unk2E0;
    char pad2E1[0xF];
    /* func_09B9FAC8_game_task */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09B9FDA0_game_task */ virtual void vfunc_14();
    /* func_09B9FE40_game_task */ virtual void vfunc_1C();
    /* func_09BA0048_game_task */ virtual void vfunc_20();
    /* func_09BA0538_game_task */ virtual void vfunc_24();
    void func_09BA0758_game_task(Unk09A652A0 *, int);
};

/* table D_089BDB70 */
struct Unk089BDB70_60 {
    /* 0x0 */ struct Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    /* 0x50 */ short unk50;
    char pad52[0xE];
};

struct Unk089BDB70 : public Unk09D19760_19030_0 {
    /* func_09C57B40_game_sub */ virtual ~Unk089BDB70();
    /* 0x60 */ Unk089BDB70_60 unk60[9];
    /* func_09C572D0_game_sub */ virtual void vfunc_10(struct Unk09D19760_19BC0 *);
    /* func_09C574C8_game_sub */ virtual void vfunc_14();
    /* func_09C57528_game_sub */ virtual void vfunc_1C();
    /* func_09C57960_game_sub */ virtual void vfunc_20();
    /* func_09C57AD0_game_sub */ virtual void vfunc_24();
};

/* table D_089BDB98 */
struct Unk089BDB98 : public Unk09D19760_19030_0 {
    /* func_09C58AE8_game_sub */ virtual ~Unk089BDB98();
    /* func_09C57D08_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C584F8_game_sub */ virtual void vfunc_14();
    /* func_09C58588_game_sub */ virtual void vfunc_1C();
    /* func_09C58800_game_sub */ virtual void vfunc_20();
};

/* table D_089BDBC0 */
struct Unk089BDBC0 : public Unk09D19760_19030_0 {
    /* func_09C5AD70_game_sub */ virtual ~Unk089BDBC0();
    /* 0x60 */ unsigned char unk60;
    char pad61[0xF];
    /* func_09C59438_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C5A608_game_sub */ virtual void vfunc_14();
    /* func_09C5A640_game_sub */ virtual void vfunc_1C();
    /* func_09C5AA50_game_sub */ virtual void vfunc_20();
};

struct Unk089BDBE8_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ short unk20;
    /* 0x22 */ short unk22;
    char pad24[0xC];
};

/* table D_089BDBE8 */
struct Unk089BDBE8 : public Unk09D19760_19030_0 {
    /* func_09C5B880_game_sub */ virtual ~Unk089BDBE8();
    /* func_09C5AEA8_game_sub */ virtual void vfunc_10(struct Unk09D19760_19BC0 *);
    /* 0x60 */ Unk089BDBE8_60 unk60[2];
    /* 0xC0 */ short unkC0;
    char padC2[0xE];
    /* func_09C5AF88_game_sub */ virtual void vfunc_14();
    /* func_09C5B020_game_sub */ virtual void vfunc_1C();
    /* func_09C5B1C0_game_sub */ virtual void vfunc_20();
    /* func_09C5B450_game_sub */ virtual void vfunc_24();
    void func_09C5B808_game_sub(Vec *, Unk089BDBE8_60 *);
};

/* table D_089BDC10 */
struct Unk089BDC10_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    char pad3C[0x4];
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned short unk46;
    /* 0x48 */ unsigned short unk48;
    char pad4A[0x2];
    /* 0x4C */ float unk4C;
    /* 0x50 */ unsigned char unk50;
    /* 0x51 */ unsigned char unk51;
    /* 0x52 */ unsigned char unk52;
    /* 0x53 */ unsigned char unk53;
    /* 0x54 */ unsigned char unk54;
    char pad55[0xB];
};

struct Unk089BDC10 : public Unk09D19760_19030_0 {
    /* func_09C5F680_game_sub */ virtual ~Unk089BDC10();
    /* 0x60 */ Unk089BDC10_60 unk60[6];
    /* 0x2A0 */ unsigned short unk2A0;
    char pad2A2[0xE];
    /* func_09C5BC20_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C5D078_game_sub */ virtual void vfunc_14();
    /* func_09C5D138_game_sub */ virtual void vfunc_1C();
    /* func_09C5D9E8_game_sub */ virtual void vfunc_20();
    /* func_09C5F088_game_sub */ virtual void vfunc_24();
    void func_09C5F418_game_sub(struct Unk089BDC10_60 *);
    void func_09C5F4B8_game_sub(struct Unk089BDC10_60 *);
    void func_09C5F588_game_sub(Vec *, Vec *);
    void func_09C5F120_game_sub(Vec *, Vec *, int);
    void func_09C5F1A8_game_sub(struct Unk089BDC10_60 *);
};

/* table D_089BDC38 */
struct Unk089BDC38 : public Unk09D19760_19030_0 {
    /* func_09C60C40_game_sub */ virtual ~Unk089BDC38();
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    char pad64[0xC];
    /* 0x70 */ Mtx unk70[6][2];
    /* func_09C5F860_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C60028_game_sub */ virtual void vfunc_14();
    /* func_09C600B8_game_sub */ virtual void vfunc_1C();
    /* func_09C60310_game_sub */ virtual void vfunc_20();
    void func_09C60728_game_sub(Mtx *, short);
};

/* table D_089BDC60 */
struct Unk089BDC60_60 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Unk09D19760_19BC0 *unk20;
    /* 0x24 */ unsigned int unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ short unk2C;
    /* 0x2E */ unsigned short unk2E;
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ unsigned short unk32;
    /* 0x34 */ unsigned short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x2];
};

struct Unk089BDC60 : public Unk09D19760_19030_0 {
    /* func_09C64B70_game_sub */ virtual ~Unk089BDC60();
    /* 0x60 */ Unk089BDC60_60 unk60[6];
    /* 0x1E0 */ Vec unk1E0;
    /* func_09C611A0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C61CC0_game_sub */ virtual void vfunc_14();
    /* func_09C61D58_game_sub */ virtual void vfunc_1C();
    /* func_09C62F48_game_sub */ virtual void vfunc_20();
    /* func_09C64720_game_sub */ virtual void vfunc_24();
    void func_09C62E58_game_sub(struct Unk089BDC60_60 *);
    void func_09C62EB8_game_sub();
    void func_09C64858_game_sub(struct Unk089BDC60_60 *, short *, short, short *);
    void func_09C62B80_game_sub(struct Unk089BDC60_60 *, short);
    int func_09C64888_game_sub(struct Unk089BDC60_60 *, short);
    void func_09C62788_game_sub(struct Unk089BDC60_60 *, unsigned char);
    void func_09C62A68_game_sub(Unk089BDC60_60 *, short);
    void func_09C648C8_game_sub(Vec *);
};

/* table D_089BDC88 */
struct Unk089BDC88_70 {
    /* 0x0 */ Mtx unk0;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Unk09D19760_19BC0 *unk50[3];
    char pad5C[0x4];
};

struct Unk089BDC88 : public Unk09D19760_19030_0 {
    /* func_09C67048_game_sub */ virtual ~Unk089BDC88();
    /* 0x60 */ unsigned short unk60;
    char pad62[0xE];
    /* 0x70 */ Unk089BDC88_70 unk70;
    /* func_09C64D10_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C659B0_game_sub */ virtual void vfunc_14();
    /* func_09C65C50_game_sub */ virtual void vfunc_1C();
    /* func_09C660A0_game_sub */ virtual void vfunc_20();
    /* func_09C66B08_game_sub */ virtual void vfunc_24();
    int func_09C66BD0_game_sub();
};

/* table D_089BDCB0 */
struct Unk089BDCB0_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ unsigned int unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    /* 0x3C */ short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    /* 0x44 */ unsigned short unk44;
    char pad46[0xA];
};

struct Unk089BDCB0 : public Unk09D19760_19030_0 {
    /* func_09C68378_game_sub */ virtual ~Unk089BDCB0();
    /* 0x60 */ Unk089BDCB0_60 unk60[6]; /* as many as the size of the class holds: the number is not proven */
    /* 0x240 */ Vec unk240;
    /* 0x250 */ Vec unk250;
    /* func_09C67448_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C67A20_game_sub */ virtual void vfunc_14();
    /* func_09C67AB8_game_sub */ virtual void vfunc_1C();
    /* func_09C67DE8_game_sub */ virtual void vfunc_20();
    /* func_09C68278_game_sub */ virtual void vfunc_24();
    void func_09C68310_game_sub();
};

/* table D_089BDCD8 */
struct Unk089BDCD8 : public Unk09D19760_19030_0 {
    /* func_09C69810_game_sub */ virtual ~Unk089BDCD8();
    /* 0x60 */ unsigned short unk60;
    /* 0x62 */ short unk62;
    /* 0x64 */ unsigned short unk64;
    /* 0x66 */ signed char unk66;
    /* 0x67 */ signed char unk67;
    /* 0x68 */ unsigned char unk68;
    /* 0x69 */ signed char unk69;
    char pad6A[0x6];
    /* func_09C688C0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C68F60_game_sub */ virtual void vfunc_14();
    /* func_09C692D8_game_sub */ virtual void vfunc_1C();
    /* func_09C693F8_game_sub */ virtual void vfunc_20();
    void func_09C69708_game_sub();
    int func_09C68FE8_game_sub();
    void func_09C690A8_game_sub(Vec *);
};

/* table D_089BDD00 */
struct Unk089BDD00_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ short unk3E;
};

struct Unk089BDD00 : public Unk09D19760_19030_0 {
    /* func_09C6A438_game_sub */ virtual ~Unk089BDD00();
    /* 0x60 */ Unk089BDD00_60 unk60[2]; /* as many as the size of the class holds: the number is not proven */
    /* func_09C69968_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C69B60_game_sub */ virtual void vfunc_14();
    /* func_09C69BF8_game_sub */ virtual void vfunc_1C();
    /* func_09C69F98_game_sub */ virtual void vfunc_20();
    /* func_09C6A3A0_game_sub */ virtual void vfunc_24();
};

/* table D_089BDD28 */
struct Unk089BDD28 : public Unk09D19760_19030_0 {
    /* func_09C6B348_game_sub */ virtual ~Unk089BDD28();
    /* 0x60 */ char pad60[0x10];
    /* func_09C6A558_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09C6B060_game_sub */ virtual void vfunc_14();
    /* func_09C6B108_game_sub */ virtual void vfunc_1C();
    /* func_09C6B268_game_sub */ virtual void vfunc_20();
};

/* table D_089BDD50 */
struct Unk089BDD50_60 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Unk09D19760_19BC0 *unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ float unk2C;
    /* 0x30 */ unsigned char unk30;
    char pad31[0x1];
    /* 0x32 */ short unk32;
    /* 0x34 */ short unk34;
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ short unk38;
    char pad3A[0x6];
};

struct Unk089BDD50_60_2 { /* the same place in func_09C6DD10 and func_09C6E020 */
    /* 0x0 */ Mtx unk0;
    char pad40[0x10];
    /* 0x50 */ unsigned short unk50;
    char pad52[0xE];
};

struct Unk089BDD50 : public Unk09D19760_19030_0 {
    /* func_09C6B3A8_game_sub */ virtual ~Unk089BDD50();
    /* 0x60 */ union {
        Unk089BDD50_60 unk60[6]; /* as many as the space holds: the number is not proven */
        Unk089BDD50_60_2 unk60_2[4];
    };
    /* 0x1E0 */ Vec unk1E0;
    /* 0x1F0 */ int unk1F0;
    /* 0x1F4 */ unsigned char unk1F4;
    /* 0x1F5 */ unsigned char unk1F5;
    /* 0x1F6 */ unsigned char unk1F6;
    /* 0x1F7 */ unsigned char unk1F7;
    /* 0x1F8 */ short unk1F8;
    /* 0x1FA */ short unk1FA;
    /* 0x1FC */ short unk1FC;
    char pad1FE[0x2];
    /* 0x200 */ unsigned short unk200;
    char pad202[0x2];
    /* 0x204 */ void (Unk089BDD50::*unk204)(Unk09D19760_19BC0 *); /* called by the function of slot 0x10 */
    /* 0x210 */ void (Unk089BDD50::*unk210)(); /* called by the function of slot 0x14 */
    char pad21C[0x4];
    /* func_09C6BFA0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C6BFF0_game_sub */ virtual void vfunc_14();
    /* func_09C6C030_game_sub */ virtual void vfunc_1C();
    /* func_09C6C0D0_game_sub */ virtual void vfunc_24();
    void func_09C6C638_game_sub();
    void func_09C6E2D8_game_sub();
    void func_09C6C190_game_sub();
    void func_09C6C388_game_sub();
    void func_09C6C440_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C6C618_game_sub();
    void func_09C6D640_game_sub();
    void func_09C6D7F0_game_sub();
    void func_09C6D8C8_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C6DB18_game_sub();
    void func_09C6DB38_game_sub();
    void func_09C6DD10_game_sub();
    void func_09C6E020_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C6E2B8_game_sub();
    void func_09C6C878_game_sub();
    void func_09C6CD50_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C6D5C8_game_sub();
    void func_09C6E5D8_game_sub();
    void func_09C6EB10_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C6ED50_game_sub();
    void func_09C6EE58_game_sub(int);
    void func_09C6EDF0_game_sub(Vec *, Mtx *, Vec *);
};

/* table D_089BDD78 */
struct Unk089BDD78_60 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ Unk09D19760_19BC0 *unk40;
    char pad44[0xC];
};

struct Unk089BDD78 : public Unk09D19760_19030_0 {
    /* func_09C751F0_game_sub */ virtual ~Unk089BDD78();
    /* 0x60 */ Unk089BDD78_60 unk60[8]; /* as many as the size of the class holds: the number is not proven */
    /* 0x2E0 */ unsigned short unk2E0;
    char pad2E2[0xE];
    /* func_09C6F720_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C70950_game_sub */ virtual void vfunc_14();
    /* func_09C709F0_game_sub */ virtual void vfunc_1C();
    /* func_09C71328_game_sub */ virtual void vfunc_20();
    /* func_09C72398_game_sub */ virtual void vfunc_24();
    void func_09C72430_game_sub();
};

/* table D_089BDDA0 */
struct Unk089BDDA0_60 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Unk09D19760_19BC0 *unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ float unk2C;
    /* 0x30 */ short unk30;
    /* 0x32 */ short unk32;
    /* 0x34 */ short unk34;
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ unsigned short unk38; /* signed in func_09C76990 */
    char pad3A[0x6];
};

struct Unk089BDDA0 : public Unk09D19760_19030_0 {
    /* func_09C75250_game_sub */ virtual ~Unk089BDDA0();
    /* 0x60 */ Unk089BDDA0_60 unk60[7]; /* as many as the size of the class holds: the number is not proven */
    /* 0x220 */ Vec unk220;
    /* 0x230 */ float unk230;
    /* 0x234 */ unsigned char unk234;
    char pad235[0x3];
    /* 0x238 */ unsigned short unk238;
    /* 0x23A */ short unk23A;
    char pad23C[0x4];
    /* func_09C75A78_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C766E0_game_sub */ virtual void vfunc_14();
    /* func_09C76838_game_sub */ virtual void vfunc_1C();
    /* func_09C768F8_game_sub */ virtual void vfunc_24();
    void func_09C76990_game_sub();
    void func_09C771A8_game_sub();
    void func_09C78C78_game_sub();
    void func_09C78D90_game_sub();
    void func_09C78DF8_game_sub(struct Unk089BDDA0_60 *);
};

/* table D_089BDDC8 */
struct Unk089BDDC8_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ short unk34;
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x3];
};

struct Unk089BDDC8 : public Unk09D19760_19030_0 {
    /* func_09C7B528_game_sub */ virtual ~Unk089BDDC8();
    /* 0x60 */ Unk089BDDC8_60 unk60[7]; /* as many as the size of the class holds: the number is not proven */
    /* func_09C79660_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C79E50_game_sub */ virtual void vfunc_14();
    /* func_09C79F58_game_sub */ virtual void vfunc_1C();
    /* func_09C7A3B0_game_sub */ virtual void vfunc_20();
    /* func_09C7ACE8_game_sub */ virtual void vfunc_24();
    int func_09C7AE40_game_sub();
    void func_09C7B358_game_sub();
    unsigned char func_09C7AD80_game_sub(struct Unk089BDDC8_60 *);
};

/* table D_089BDDF0 */
struct Unk089BDDF0_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ short unk40;
    char pad42[0xE];
};

struct Unk089BDDF0 : public Unk09D19760_19030_0 {
    /* func_09C7F220_game_sub */ virtual ~Unk089BDDF0();
    /* 0x60 */ Unk089BDDF0_60 unk60[8];
    char pad2E0[0x50];
    /* 0x330 */ unsigned char unk330;
    char pad331[0xF];
    /* func_09C7BF28_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C7CDA8_game_sub */ virtual void vfunc_14();
    /* func_09C7CE40_game_sub */ virtual void vfunc_1C();
    /* func_09C7D418_game_sub */ virtual void vfunc_20();
    /* func_09C7EE98_game_sub */ virtual void vfunc_24();
    int func_09C7EF30_game_sub(short);
    void func_09C7EF70_game_sub(Vec *);
};

/* table D_089BDE18 */
struct Unk089BDE18_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    /* 0x4 */ short unk4;
    char pad6[0xA];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ float unk3C;
};

struct Unk089BDE18_60_2 { /* the same elements in func_09C85030 */
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    /* 0x4 */ short unk4;
    char pad6[0xA];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    char pad30[0xA];
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x2];
};

struct Unk089BDE18 : public Unk09D19760_19030_0 {
    Unk089BDE18() {
        unk1A2 = 0;
    }
    /* func_09C85870_game_sub */ virtual ~Unk089BDE18();
    /* 0x60 */ union {
        Unk089BDE18_60 unk60[5];
        Unk089BDE18_60_2 unk60_2[5];
    };
    /* 0x1A0 */ unsigned short unk1A0;
    /* 0x1A2 */ unsigned char unk1A2;
    /* 0x1A4 */ void (Unk089BDE18::*unk1A4)(Unk09D19760_19BC0 *);
    /* 0x1B0 */ void (Unk089BDE18::*unk1B0)();
    char pad1BC[0x4];
    /* func_09C7F5E0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C7F630_game_sub */ virtual void vfunc_14();
    /* func_09C7F670_game_sub */ virtual void vfunc_1C();
    void func_09C84BD8_game_sub();
    void func_09C85030_game_sub();
    void func_09C852C0_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C85568_game_sub();
    void func_09C85600_game_sub();
    void func_09C7F6D8_game_sub();
    void func_09C813C0_game_sub();
    void func_09C829F0_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C84A88_game_sub();
    void func_09C84B20_game_sub();
    int func_09C85818_game_sub();
};

/* table D_089BDE40 */
struct Unk089BDE40_D0 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Unk09D19760_19BC0 *unk30;
    /* 0x34 */ short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned short unk3A; /* signed in func_09C85D80 */
    /* 0x3C */ unsigned short unk3C; /* the same */
    char pad3E[0x2];
};

struct Unk089BDE40_D0_2 { /* the same elements in func_09C88C98 and func_09C890F0 */
    /* 0x0 */ unsigned char unk0;
    char pad1[0x3];
    /* 0x4 */ Unk09D19760_19BC0 *unk4;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ unsigned short unk32;
    /* 0x34 */ unsigned short unk34;
    char pad36[0xA];
};

struct Unk089BDE40 : public Unk09D19760_19030_0 {
    Unk089BDE40() {
        unkB0 = 0;
        unkBC = 0;
    }
    /* func_09C89880_game_sub */ virtual ~Unk089BDE40();
    /* 0x60 */ unsigned char unk60;
    char pad61[0x3];
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* 0x70 */ Mtx unk70;
    /* 0xB0 */ void (Unk089BDE40::*unkB0)(Unk09D19760_19BC0 *);
    /* 0xBC */ void (Unk089BDE40::*unkBC)();
    char padC8[0x8];
    /* 0xD0 */ union { /* as many as the size of the class holds: the number is not proven */
        Unk089BDE40_D0 unkD0[8];
        Unk089BDE40_D0_2 unkD0_2[8];
    };
    /* func_09C85BD8_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C85C28_game_sub */ virtual void vfunc_14();
    /* func_09C85D28_game_sub */ virtual void vfunc_1C();
    /* func_09C89708_game_sub */ virtual void vfunc_24();
    void func_09C85D80_game_sub();
    void func_09C867C0_game_sub();
    void func_09C87638_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C886F8_game_sub();
    void func_09C88848_game_sub();
    void func_09C88A10_game_sub();
    void func_09C88AD0_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C88C60_game_sub();
    void func_09C88C98_game_sub();
    void func_09C890F0_game_sub();
    void func_09C893B0_game_sub(struct Unk09D19760_19BC0 *);
    void func_09C89670_game_sub();
    void func_09C897E8_game_sub(Vec *);
};

/* table D_089BDE68 */
struct Unk089BDE68 : public Unk09D19760_19030_0 {
    /* func_09C8A3D0_game_sub */ virtual ~Unk089BDE68();
    /* func_09C89A90_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C89CE8_game_sub */ virtual void vfunc_14();
    /* func_09C89D88_game_sub */ virtual void vfunc_1C();
    /* func_09C89EE8_game_sub */ virtual void vfunc_20();
};

/* table D_089BDE90 */
struct Unk089BDE90_60 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ signed char unk20;
    /* 0x21 */ unsigned char unk21;
    char pad22[0x2];
    /* 0x24 */ float unk24;
    /* 0x28 */ short unk28;
    /* 0x2A */ unsigned short unk2A;
    /* 0x2C */ short unk2C;
    char pad2E[0x2];
    /* 0x30 */ float unk30;
    /* 0x34 */ Unk09D19760_19BC0 *unk34;
    char pad38[0x8];
};

struct Unk089BDE90 : public Unk09D19760_19030_0 {
    /* func_09C914E8_game_sub */ virtual ~Unk089BDE90();
    /* 0x60 */ Unk089BDE90_60 unk60[10];
    /* 0x2E0 */ unsigned int unk2E0;
    char pad2E4[0xC];
    /* 0x2F0 */ Vec unk2F0;
    /* func_09C8AD98_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C8C918_game_sub */ virtual void vfunc_14();
    /* func_09C8C990_game_sub */ virtual void vfunc_1C();
    /* func_09C8E398_game_sub */ virtual void vfunc_20();
    /* func_09C8FB58_game_sub */ virtual void vfunc_24();
};

/* table D_089BDEB8 */
struct Unk089BDEB8_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ unsigned int unk30;
    /* 0x34 */ unsigned int unk34;
    /* 0x38 */ unsigned int unk38;
    char pad3C[0x4];
    /* 0x40 */ float unk40;
    /* 0x44 */ short unk44;
    /* 0x46 */ unsigned char unk46;
    /* 0x47 */ unsigned char unk47;
    /* 0x48 */ unsigned char unk48;
    char pad49[0x7];
};

struct Unk089BDEB8 : public Unk09D19760_19030_0 {
    /* func_09C92310_game_sub */ virtual ~Unk089BDEB8();
    /* 0x60 */ Unk089BDEB8_60 unk60[3];
    /* func_09C91628_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C918C8_game_sub */ virtual void vfunc_14();
    /* func_09C91988_game_sub */ virtual void vfunc_1C();
    /* func_09C91FE0_game_sub */ virtual void vfunc_20();
    /* func_09C92268_game_sub */ virtual void vfunc_24();
    void func_09C922D8_game_sub(Unk089BDEB8_60 *);
};

/* table D_089BDEE0 */
struct Unk089BDEE0 : public Unk09D19760_19030_0 {
    /* func_09C947B0_game_sub */ virtual ~Unk089BDEE0();
    /* 0x60 */ short unk60;
    /* 0x62 */ short unk62;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ float unk90;
    /* 0x94 */ float unk94;
    /* 0x98 */ float unk98;
    /* 0x9C */ short unk9C;
    /* 0x9E */ unsigned char unk9E;
    /* 0x9F */ unsigned char unk9F;
    /* func_09C92438_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C92B78_game_sub */ virtual void vfunc_14();
    /* func_09C92B98_game_sub */ virtual void vfunc_1C();
    /* func_09C930C0_game_sub */ virtual void vfunc_20();
    void func_09C93E78_game_sub();
    void func_09C93ED0_game_sub();
    void func_09C945A8_game_sub(Vec *, short);
    void func_09C93EA8_game_sub(Vec *, float, float, float, float);
    void func_09C94218_game_sub(Vec *, struct UnkObj_A *);
    void func_09C94650_game_sub(Vec *, float, float, unsigned char);
};

/* table D_089BDF08 */
struct Unk089BDF08_60 {
    /* 0x0 */ Unk09D19760_19030_0 *unk0;
    /* 0x4 */ unsigned char *unk4;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ int unk58;
    char pad5C[0x4];
    /* 0x60 */ signed char unk60;
    /* 0x61 */ unsigned char unk61;
    char pad62[0xE];
};

struct Unk089BDF08 : public Unk09D19760_19030_0 {
    /* func_09C96FC0_game_sub */ virtual ~Unk089BDF08();
    /* 0x60 */ Unk089BDF08_60 unk60;
    /* func_09C94878_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09C94AF0_game_sub */ virtual void vfunc_14();
    /* func_09C94BF0_game_sub */ virtual void vfunc_1C();
    /* func_09C94D10_game_sub */ virtual void vfunc_20();
    void func_09C95388_game_sub();
    void func_09C96E30_game_sub();
    int func_09C96F38_game_sub();
    void func_09C96A48_game_sub();
    void func_09C95D18_game_sub();
    Unk09D19760_19030_0 *func_09C94F68_game_sub(int);
    unsigned char func_09C94EA0_game_sub(unsigned short, signed char);
    void func_09C956F8_game_sub();
};

/* table D_089BDF30 */
struct Unk089BDF30 : public Unk09D19760_19030_0 {
    /* func_09C97E00_game_sub */ virtual ~Unk089BDF30();
    /* 0x60 */ Vec unk60;
    /* 0x70 */ unsigned short unk70;
    /* 0x72 */ unsigned short unk72;
    /* 0x74 */ short unk74;
    /* 0x76 */ short unk76;
    /* 0x78 */ Unk09D19760_19BC0 *unk78[5];
    char pad8C[0x4];
    /* func_09C97258_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C97368_game_sub */ virtual void vfunc_14();
    /* func_09C97440_game_sub */ virtual void vfunc_1C();
    /* func_09C975F8_game_sub */ virtual void vfunc_20();
    /* func_09C97C78_game_sub */ virtual void vfunc_24();
};

/* table D_089BDF58 */
struct Unk089BDF58_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ short unk38;
    char pad3A[0x4];
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned short unk40;
    /* 0x42 */ short unk42;
    /* 0x44 */ unsigned short unk44;
    char pad46[0xA];
};

struct Unk089BDF58 : public Unk09D19760_19030_0 {
    /* func_09C99FB0_game_sub */ virtual ~Unk089BDF58();
    /* 0x60 */ Unk089BDF58_60 unk60[8];
    /* func_09C97F48_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C98818_game_sub */ virtual void vfunc_14();
    /* func_09C98900_game_sub */ virtual void vfunc_1C();
    /* func_09C990A8_game_sub */ virtual void vfunc_20();
    /* func_09C99F18_game_sub */ virtual void vfunc_24();
};

/* table D_089BDF80 */
struct Unk089BDF80 : public Unk09D19760_19030_0 {
    /* func_09C9A590_game_sub */ virtual ~Unk089BDF80();
    /* func_09C9A0E0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C9A2A8_game_sub */ virtual void vfunc_14();
    /* func_09C9A2C8_game_sub */ virtual void vfunc_1C();
    /* func_09C9A3C8_game_sub */ virtual void vfunc_20();
};

/* table D_089BDFA8 */
struct Unk089BDFA8_60 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ unsigned char unk41;
    /* 0x42 */ short unk42;
    /* 0x44 */ float unk44;
    /* 0x48 */ Unk09D19760_19BC0 *unk48;
    char pad4C[0x4];
};

struct Unk089BDFA8 : public Unk09D19760_19030_0 {
    /* func_09C9BA90_game_sub */ virtual ~Unk089BDFA8();
    /* 0x60 */ Unk089BDFA8_60 unk60[5]; /* as many as the size of the class holds: the number is not proven */
    /* func_09C9A6C8_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09C9A9D0_game_sub */ virtual void vfunc_14();
    /* func_09C9AAB0_game_sub */ virtual void vfunc_1C();
    /* func_09C9B4C0_game_sub */ virtual void vfunc_20();
    /* func_09C9B9F0_game_sub */ virtual void vfunc_24();
};

/* table D_089BDFD0 */
struct Unk089BDFD0_60 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8; /* signed in func_09C9C4A0 */
    /* 0xA */ short unkA;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
    char pad12[0x2];
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ union { /* a colour */
        unsigned int unk20;
        unsigned char unk20_0[4];
    };
    char pad24[0xC];
    /* 0x30 */ Vec unk30;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Unk09D19760_19BC0 *unk50;
    char pad54[0xC];
};

struct Unk089BDFD0_60_2 { /* the elements of the kinds 0 and 11: func_09C9C2E8, func_09C9F1C8, func_09CA2870 */
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ short unkC;
    char padE[0x2];
    /* 0x10 */ float unk10;
    /* 0x14 */ Unk09D19760_19BC0 *unk14;
    /* 0x18 */ union { /* a colour */
        unsigned int unk18;
        unsigned char unk18_0[4];
    };
    char pad1C[0x4];
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ Vec unk40[2];
    /* 0x60 */ Vec unk60[2];
};

struct Unk089BDFD0 : public Unk09D19760_19030_0 {
    /* func_09CA6AC0_game_sub */ virtual ~Unk089BDFD0();
    /* 0x60 */ union {
        Unk089BDFD0_60 unk60[10];
        Unk089BDFD0_60_2 unk60_2[8];
    };
    /* 0x460 */ unsigned char unk460;
    char pad461[0x1];
    /* 0x462 */ short unk462;
    /* 0x464 */ unsigned short unk464;
    char pad466[0xA];
    /* func_09C9C018_game_sub */ virtual void vfunc_10(struct Unk09D19760_19BC0 *);
    /* func_09C9C068_game_sub */ virtual void vfunc_14();
    /* func_09C9C1D0_game_sub */ virtual void vfunc_1C();
    /* func_09C9F0B8_game_sub */ virtual void vfunc_20();
    /* func_09CA2708_game_sub */ virtual void vfunc_24();
    void func_09C9F1C8_game_sub();
    void func_09C9C4A0_game_sub();
    void func_09CA68E8_game_sub(short, short, short *);
    void func_09C9C2E8_game_sub();
    void func_09C9F6D8_game_sub();
    void func_09CA2770_game_sub();
    void func_09CA27F0_game_sub();
    void func_09CA2870_game_sub(struct Unk09D19760_19BC0 *);
    void func_09CA3938_game_sub(struct Unk09D19760_19BC0 *);
    void func_09CA4D90_game_sub();
    void func_09CA4E28_game_sub();
    void func_09CA4EC0_game_sub(struct Unk089BDFD0_60_2 *, struct Unk089BDFD0_60_2 *, Mtx *, Vec *, int);
    void func_09CA52B8_game_sub(struct Unk089BDFD0_60_2 *);
    void func_09CA5310_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA53C0_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA5660_game_sub();
    void func_09CA56C0_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA58C8_game_sub(struct Unk089BDFD0_60 *);
    float func_09CA5D20_game_sub();
    void func_09CA5DA0_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA5EE8_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA6018_game_sub();
    void func_09CA60A8_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA6690_game_sub(struct Unk089BDFD0_60 *);
    void func_09CA6708_game_sub();
    int func_09CA6768_game_sub();
    void func_09CA67C8_game_sub(Vec *);
    void func_09CA6868_game_sub(struct Unk089BDFD0_60 *, float);
    int func_09CA6828_game_sub();
};

/* table D_089BDFF8 */
struct Unk089BDFF8 : public Unk09D19760_19030_0 {
    /* func_09CA7458_game_sub */ virtual ~Unk089BDFF8();
    /* func_09CA6BC8_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09CA7018_game_sub */ virtual void vfunc_14();
    /* func_09CA7038_game_sub */ virtual void vfunc_1C();
    /* func_09CA7180_game_sub */ virtual void vfunc_20();
};

/* table D_089BE020 */
struct Unk089BE020 : public Unk09D19760_19030_0 {
    /* func_09CA74B8_game_sub */ virtual ~Unk089BE020();
    /* 0x60 */ unsigned short unk60;
    /* 0x62 */ short unk62;
    /* 0x64 */ unsigned short unk64;
    char pad66[0x2];
    /* 0x68 */ int unk68;
    /* 0x6C */ float unk6C;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ float unk80;
    /* 0x84 */ float unk84;
    /* 0x88 */ float unk88;
    char pad8C[0x4];
    /* func_09CA75F8_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CA79D0_game_sub */ virtual void vfunc_14();
    /* func_09CA79F0_game_sub */ virtual void vfunc_1C();
    /* func_09CA7BC8_game_sub */ virtual void vfunc_20();
    int func_09CA7DE0_game_sub(int, int, int, int, int, Vec *, int);
};

/* table D_089BE048 */
struct Unk089BE048_60_50 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ unsigned int unkC;
    /* 0x10 */ Unk09D19760_19BC0 *unk10;
    char pad14[0xC];
    /* 0x20 */ Vec unk20;
};

struct Unk089BE048_60 {
    /* 0x0 */ Mtx unk0;
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Unk089BE048_60_50 unk50[11];
    /* 0x260 */ signed char unk260;
    /* 0x261 */ signed char unk261;
    /* 0x262 */ unsigned char unk262;
    /* 0x263 */ unsigned char unk263;
    /* 0x264 */ unsigned char unk264[3];
    /* 0x267 */ unsigned char unk267[3];
    /* 0x26A */ signed char unk26A[3];
    /* 0x26D */ signed char unk26D[3];
    /* 0x270 */ signed char unk270[3];
    /* 0x273 */ unsigned char unk273;
    /* 0x274 */ int unk274[3];
    /* 0x280 */ Unk09D19760_19BC0 *unk280[3];
};

struct Unk089BE048 : public Unk09D19760_19030_0 {
    /* func_09CACD00_game_sub */ virtual ~Unk089BE048();
    /* 0x60 */ Unk089BE048_60 unk60;
    /* func_09CA8318_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09CA8E60_game_sub */ virtual void vfunc_14();
    /* func_09CA9170_game_sub */ virtual void vfunc_1C();
    /* func_09CAA7C8_game_sub */ virtual void vfunc_20();
    /* func_09CAC9A8_game_sub */ virtual void vfunc_24();
    int func_09CACB38_game_sub();
};

/* table D_089BE070 */
struct Unk089BE070_10C {
    /* 0x0 */ unsigned int unk0; /* time */
    /* 0x4 */ int unk4;
};

struct Unk089BE070 : public Unk09D19760_19030_0 {
    /* func_09CB0390_game_sub */ virtual ~Unk089BE070();
    /* 0x60 */ unsigned short unk60;
    char pad62[0xE];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ unsigned short unk90;
    /* 0x92 */ unsigned short unk92;
    /* 0x94 */ unsigned short unk94;
    /* 0x96 */ short unk96;
    char pad98[0x8];
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* 0xC0 */ Vec unkC0;
    /* 0xD0 */ Vec unkD0;
    /* 0xE0 */ Vec unkE0;
    /* 0xF0 */ char *unkF0;
    /* 0xF4 */ char *unkF4;
    /* 0xF8 */ char *unkF8;
    /* 0xFC */ char *unkFC;
    /* 0x100 */ char *unk100;
    /* 0x104 */ char *unk104;
    /* 0x108 */ char *unk108;
    /* 0x10C */ Unk089BE070_10C *unk10C;
    /* func_09CAF468_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CAFDB0_game_sub */ virtual void vfunc_14();
    /* func_09CAFE60_game_sub */ virtual void vfunc_18();
    /* func_09CAFEA0_game_sub */ virtual void vfunc_1C();
    /* func_09CAFFA0_game_sub */ virtual void vfunc_20();
    unsigned char func_09CAFDF0_game_sub();
    void func_09CAFDD8_game_sub(int, UnkObj_A_50 *, UnkObj_A_70 *, int, int);
};

/* table D_089BE098 */
struct Unk089BE098_6C_0 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    char pad2[0x2];
    /* 0x4 */ Unk09D19760_19BC0 *unk4;
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ float unk10;
};

struct Unk089BE098_6C {
    /* 0x0 */ Unk089BE098_6C_0 unk0[10];
    /* 0xC8 */ char *unkC8; /* a matrix, given by func_08865F68 */
};

struct Unk089BE098 : public Unk09D19760_19030_0 {
    /* func_09CB13D8_game_sub */ virtual ~Unk089BE098();
    /* 0x60 */ unsigned char unk60;
    char pad61[0x3];
    /* 0x64 */ float unk64;
    /* 0x68 */ char *unk68;
    /* 0x6C */ Unk089BE098_6C unk6C; /* func_09CB0D70 keeps its address */
    char pad138[0x8];
    /* func_09CB05B0_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09CB0920_game_sub */ virtual void vfunc_14();
    /* func_09CB0A00_game_sub */ virtual void vfunc_1C();
    /* func_09CB0D70_game_sub */ virtual void vfunc_20();
    /* func_09CB11A8_game_sub */ virtual void vfunc_24();
    int func_09CB1390_game_sub();
};

/* table D_089BE0C0 */
struct Unk089BE0C0 : public Unk09D19760_19030_0 {
    Unk089BE0C0(); /* func_09CB1438_game_sub */
    /* func_09CB1470_game_sub */ virtual ~Unk089BE0C0();
    /* 0x60 */ unsigned int unk60;
    /* 0x64 */ float unk64;
    /* 0x68 */ float unk68;
    /* 0x6C */ int unk6C;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ int unk80;
    /* 0x84 */ int unk84;
    /* 0x88 */ int unk88;
    /* 0x8C */ int unk8C;
    /* 0x90 */ int unk90;
    /* 0x94 */ float unk94;
    /* 0x98 */ unsigned char unk98;
    char pad99[0x7];
    /* func_09CB1700_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CB1708_game_sub */ virtual void vfunc_14();
    /* func_09CB1710_game_sub */ virtual void vfunc_1C();
    /* func_09CB1790_game_sub */ virtual void vfunc_20();
};

/* table D_089BE0E8 */
struct Unk089BE0E8_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ union {
        unsigned int unk20;
        unsigned char unk20_0[4];
    };
    char pad24[0xC];
    /* 0x30 */ Vec unk30;
    /* 0x40 */ float unk40;
    /* 0x44 */ short unk44;
    /* 0x46 */ unsigned short unk46;
    /* 0x48 */ unsigned short unk48;
    /* 0x4A */ unsigned short unk4A;
    /* 0x4C */ unsigned short unk4C;
    /* 0x4E */ unsigned short unk4E;
    /* 0x50 */ short unk50;
    char pad52[0x2];
    /* 0x54 */ float unk54;
    char pad58[0x8];
};

struct Unk089BE0E8 : public Unk09D19760_19030_0 {
    /* func_09CB65C8_game_sub */ virtual ~Unk089BE0E8();
    /* 0x60 */ Unk089BE0E8_60 unk60[8];
    /* 0x360 */ unsigned char unk360;
    /* 0x361 */ unsigned char unk361;
    /* 0x362 */ unsigned short unk362;
    char pad364[0xC];
    /* func_09CB2518_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09CB2FC0_game_sub */ virtual void vfunc_14();
    /* func_09CB30B8_game_sub */ virtual void vfunc_1C();
    /* func_09CB4458_game_sub */ virtual void vfunc_20();
    /* func_09CB5FA0_game_sub */ virtual void vfunc_24();
    void func_09CB6408_game_sub();
    void func_09CB6040_game_sub(struct Unk089BE0E8_60 *, Mtx *, short);
    void func_09CB61E8_game_sub(struct Unk089BE0E8_60 *);
    void func_09CB62B8_game_sub(struct Unk089BE0E8_60 *, Mtx *, short);
};

extern "C" unsigned char D_09D1A0B8_game_sub; /* number of objects of the next class */

/* table D_089BE110 */
struct Unk089BE110_74 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
};

struct Unk089BE110 : public Unk09D19760_19030_0 {
    Unk089BE110() {
        D_09D1A0B8_game_sub++;
    }
    /* func_09CB80C0_game_sub */ virtual ~Unk089BE110();
    /* 0x60 */ signed char unk60;
    char pad61[0x1];
    /* 0x62 */ short unk62;
    /* 0x64 */ signed char unk64;
    /* 0x65 */ signed char unk65;
    /* 0x66 */ signed char unk66;
    /* 0x67 */ signed char unk67;
    /* 0x68 */ signed char unk68;
    char pad69[0x1];
    /* 0x6A */ short unk6A;
    /* 0x6C */ short unk6C;
    /* 0x6E */ unsigned short unk6E;
    /* 0x70 */ unsigned short unk70;
    char pad72[0x2];
    /* 0x74 */ Unk089BE110_74 *unk74;
    /* 0x78 */ float unk78;
    /* 0x7C */ float unk7C;
    /* 0x80 */ float unk80;
    /* 0x84 */ float unk84;
    /* 0x88 */ unsigned char unk88;
    /* 0x89 */ unsigned char unk89;
    /* 0x8A */ unsigned char unk8A;
    char pad8B[0x5];
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* func_09CB6798_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CB6960_game_sub */ virtual void vfunc_14();
    /* func_09CB6980_game_sub */ virtual void vfunc_1C();
    /* func_09CB6B48_game_sub */ virtual void vfunc_20();
    void func_09CB7F40_game_sub();
    void func_09CB7FE0_game_sub();
    void func_09CB7B40_game_sub(float);
    void func_09CB7DB8_game_sub(int);
    void func_09CB7E30_game_sub();
};

/* table D_089BE138 */
struct Unk089BE138 : public Unk09D19760_19030_0 {
    /* func_09CB8CD8_game_sub */ virtual ~Unk089BE138();
    /* 0x60 */ unsigned short unk60;
    /* 0x62 */ unsigned short unk62;
    /* 0x64 */ short unk64;
    /* 0x66 */ unsigned char unk66;
    char pad67[0x9];
    /* func_09CB8808_game_sub */ virtual void vfunc_14();
    /* func_09CB81F8_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CB8898_game_sub */ virtual void vfunc_1C();
    /* func_09CB8968_game_sub */ virtual void vfunc_20();
};

/* table D_089BE160 */
struct Unk089BE160 : public Unk09D19760_19030_0 {
    Unk089BE160(); /* func_09CB8D38_game_sub */
    /* func_09CB8D70_game_sub */ virtual ~Unk089BE160();
    /* 0x60 */ unsigned short unk60;
    char pad62[0xE];
    /* func_09CB8E98_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09CB8EA0_game_sub */ virtual void vfunc_14();
    /* func_09CB8EA8_game_sub */ virtual void vfunc_1C();
    /* func_09CB8F28_game_sub */ virtual void vfunc_20();
};

/* table D_089BE188 */
struct Unk089BE188_60 {
    /* 0x0 */ Unk09D19760_19BC0 *unk0;
    char pad4[0xC];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ short unk3E;
};

struct Unk089BE188 : public Unk09D19760_19030_0 {
    /* func_09CBA480_game_sub */ virtual ~Unk089BE188();
    /* 0x60 */ Unk089BE188_60 unk60[10];
    /* func_09CBA158_game_sub */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09CBA398_game_sub */ virtual void vfunc_14();
    /* func_09CB9B38_game_sub */ virtual void vfunc_1C();
    /* func_09CB9EE8_game_sub */ virtual void vfunc_20();
    /* func_09CBA410_game_sub */ virtual void vfunc_24();
};

/* table D_089BE7AC */
struct Unk089BE7AC : public Unk09C18FD0_502C {
    Unk089BE7AC(); /* func_09D28560_em02 */
    /* func_09D28598_em02 */ virtual ~Unk089BE7AC();
    /* func_09D28740_em02 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D28748_em02 */ virtual void vfunc_20();
    /* func_09D289B0_em02 */ virtual void vfunc_24();
    /* func_09D28BE8_em02 */ virtual void vfunc_28();
    /* func_09D28C58_em02 */ virtual void vfunc_2C();
    /* func_09D28C68_em02 */ virtual void vfunc_30();
    /* func_09D28C78_em02 */ virtual void vfunc_34();
    /* func_09D28C98_em02 */ virtual void vfunc_38();
    /* func_09D28C88_em02 */ virtual void vfunc_3C();
    /* func_09D28CA0_em02 */ virtual void vfunc_40();
    void func_09D285F8_em02(UnkObj_A *, int);
    void func_09D28688_em02(Unk09D19760_19030_0 *, int);
};

/* table D_089BE8EC */
struct Unk089BE8EC : public Unk09C18FD0_502C {
    Unk089BE8EC(); /* func_09D24218_em07 */
    /* func_09D24250_em07 */ virtual ~Unk089BE8EC();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0xF];
    /* func_09D24538_em07 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D24540_em07 */ virtual void vfunc_20();
    /* func_09D24728_em07 */ virtual void vfunc_24();
    /* func_09D247E0_em07 */ virtual void vfunc_28();
    /* func_09D24850_em07 */ virtual void vfunc_2C();
    /* func_09D24860_em07 */ virtual void vfunc_30();
    /* func_09D24870_em07 */ virtual void vfunc_34();
    /* func_09D24890_em07 */ virtual void vfunc_38();
    /* func_09D24880_em07 */ virtual void vfunc_3C();
    /* func_09D24898_em07 */ virtual void vfunc_40();
    void func_09D242B0_em07(UnkObj_A *, int);
    void func_09D24348_em07(UnkObj_A *, int, int);
    void func_09D243E0_em07(UnkObj_A *, float *, int);
    void func_09D24480_em07(Unk09D19760_19030_0 *, int);
};

/* table D_089BE930 */
struct Unk089BE930 : public Unk09C18FD0_502C {
    Unk089BE930(); /* func_09D295E8_em14 */
    /* func_09D29620_em14 */ virtual ~Unk089BE930();
    /* func_09D29710_em14 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D29718_em14 */ virtual void vfunc_20();
    /* func_09D298E0_em14 */ virtual void vfunc_24();
    /* func_09D29A60_em14 */ virtual void vfunc_28();
    /* func_09D29AD0_em14 */ virtual void vfunc_2C();
    /* func_09D29AE0_em14 */ virtual void vfunc_30();
    /* func_09D29AF0_em14 */ virtual void vfunc_34();
    /* func_09D29B10_em14 */ virtual void vfunc_38();
    /* func_09D29B00_em14 */ virtual void vfunc_3C();
    /* func_09D29B18_em14 */ virtual void vfunc_40();
    void func_09D29680_em14(UnkObj_A *, int);
};

/* table D_089BE974 */
struct Unk089BE974 : public Unk09C18FD0_502C {
    Unk089BE974(); /* func_09D29D48_em15 */
    /* func_09D29D80_em15 */ virtual ~Unk089BE974();
    /* func_09D29E70_em15 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D29E78_em15 */ virtual void vfunc_20();
    /* func_09D2A0E0_em15 */ virtual void vfunc_24();
    /* func_09D2A1E0_em15 */ virtual void vfunc_28();
    /* func_09D2A250_em15 */ virtual void vfunc_2C();
    /* func_09D2A260_em15 */ virtual void vfunc_30();
    /* func_09D2A270_em15 */ virtual void vfunc_34();
    /* func_09D2A290_em15 */ virtual void vfunc_38();
    /* func_09D2A280_em15 */ virtual void vfunc_3C();
    /* func_09D2A298_em15 */ virtual void vfunc_40();
    void func_09D29DE0_em15(UnkObj_A *, int);
};

/* table D_089BE9B8 */
struct Unk089BE9B8 : public Unk09C18FD0_502C {
    Unk089BE9B8(); /* func_09D2B108_em17 */
    /* func_09D2B140_em17 */ virtual ~Unk089BE9B8();
    /* func_09D2B268_em17 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D2B270_em17 */ virtual void vfunc_20();
    /* func_09D2B4D8_em17 */ virtual void vfunc_24();
    /* func_09D2B708_em17 */ virtual void vfunc_28();
    /* func_09D2B778_em17 */ virtual void vfunc_2C();
    /* func_09D2B788_em17 */ virtual void vfunc_30();
    /* func_09D2B798_em17 */ virtual void vfunc_34();
    /* func_09D2B7B8_em17 */ virtual void vfunc_38();
    /* func_09D2B7A8_em17 */ virtual void vfunc_3C();
    /* func_09D2B7C0_em17 */ virtual void vfunc_40();
    void func_09D2B1A0_em17(UnkObj_A *, int);
};

/* table D_089BE9FC */
struct Unk089BE9FC : public Unk09D19760_19030_0 {
    Unk089BE9FC(); /* func_09D2B7C8_em17 */
    /* func_09D2B800_em17 */ virtual ~Unk089BE9FC();
    /* 0x60 */ float unk60;
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* func_09D2B920_em17 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D2B928_em17 */ virtual void vfunc_14();
    /* func_09D2B930_em17 */ virtual void vfunc_1C();
    /* func_09D2BA48_em17 */ virtual void vfunc_20();
};

/* table D_089BEA24 */
struct Unk089BEA24 : public Unk09D19760_19030_0 {
    Unk089BEA24(); /* func_09D2BD10_em17 */
    /* func_09D2BD48_em17 */ virtual ~Unk089BEA24();
    /* 0x60 */ float unk60;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* func_09D2BE68_em17 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D2BE70_em17 */ virtual void vfunc_14();
    /* func_09D2BE78_em17 */ virtual void vfunc_1C();
    /* func_09D2C018_em17 */ virtual void vfunc_20();
};

/* table D_089BEA4C */
struct Unk089BEA4C : public Unk09C18FD0_502C {
    /* func_09D30358_em20 */ virtual ~Unk089BEA4C();
    char padE0[0x1A];
    /* 0xFA */ short unkFA;
    char padFC[0x4];
    /* func_09D2FF70_em20 */ virtual void vfunc_20();
    /* func_09D30170_em20 */ virtual void vfunc_24();
    /* func_09D30298_em20 */ virtual void vfunc_28();
    /* func_09D30310_em20 */ virtual void vfunc_2C();
    /* func_09D30320_em20 */ virtual void vfunc_30();
    /* func_09D30330_em20 */ virtual void vfunc_34();
    /* func_09D30308_em20 */ virtual void vfunc_38();
    /* func_09D30340_em20 */ virtual void vfunc_3C();
    /* func_09D30350_em20 */ virtual void vfunc_40();
    void func_09D2FE88_em20(UnkObj_A *, int);
};

/* table D_089BEA90 */
struct Unk089BEA90 : public Unk09C18FD0_502C {
    Unk089BEA90(); /* func_09D2A548_em21 */
    /* func_09D2A580_em21 */ virtual ~Unk089BEA90();
    /* func_09D2A670_em21 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D2A678_em21 */ virtual void vfunc_20();
    /* func_09D2A840_em21 */ virtual void vfunc_24();
    /* func_09D2A940_em21 */ virtual void vfunc_28();
    /* func_09D2A9B0_em21 */ virtual void vfunc_2C();
    /* func_09D2A9C0_em21 */ virtual void vfunc_30();
    /* func_09D2A9D0_em21 */ virtual void vfunc_34();
    /* func_09D2A9F0_em21 */ virtual void vfunc_38();
    /* func_09D2A9E0_em21 */ virtual void vfunc_3C();
    /* func_09D2A9F8_em21 */ virtual void vfunc_40();
    void func_09D2A5E0_em21(UnkObj_A *, int);
};

/* table D_089BEAD4 */
struct Unk089BEAD4 : public Unk09D19760_19030_0 {
    Unk089BEAD4(); /* func_09D1FE50_em33 */
    /* func_09D1FE88_em33 */ virtual ~Unk089BEAD4();
    /* 0x60 */ short unk60;
    char pad62[0x1E];
    /* func_09D1FFB8_em33 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1FFC0_em33 */ virtual void vfunc_14();
    /* func_09D1FFC8_em33 */ virtual void vfunc_1C();
    /* func_09D200B8_em33 */ virtual void vfunc_20();
};

/* table D_089BEAFC */
struct Unk089BEAFC : public Unk09D19760_19030_0 {
    Unk089BEAFC(); /* func_09D20530_em33 */
    /* func_09D20568_em33 */ virtual ~Unk089BEAFC();
    /* 0x60 */ short unk60;
    char pad62[0x2];
    /* 0x64 */ unsigned char unk64[4];
    char pad68[0x8];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ UnkObj_A_50 *unk80;
    /* 0x84 */ UnkObj_A_50 *unk84;
    /* 0x88 */ UnkObj_A_70 *unk88;
    /* 0x8C */ UnkObj_A_70 *unk8C;
    /* func_09D20688_em33 */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09D208A0_em33 */ virtual void vfunc_14();
    /* func_09D208D8_em33 */ virtual void vfunc_1C();
    /* func_09D20A40_em33 */ virtual void vfunc_20();
};

/* table D_089BEB24 */
struct Unk089BEB24 : public Unk09C18FD0_502C {
    Unk089BEB24(); /* func_09D2EF20_em40 */
    /* func_09D2EF58_em40 */ virtual ~Unk089BEB24();
    /* func_09D2F048_em40 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D2F050_em40 */ virtual void vfunc_20();
    /* func_09D2F218_em40 */ virtual void vfunc_24();
    /* func_09D2F4D8_em40 */ virtual void vfunc_28();
    /* func_09D2F548_em40 */ virtual void vfunc_2C();
    /* func_09D2F558_em40 */ virtual void vfunc_30();
    /* func_09D2F568_em40 */ virtual void vfunc_34();
    /* func_09D2F588_em40 */ virtual void vfunc_38();
    /* func_09D2F578_em40 */ virtual void vfunc_3C();
    /* func_09D2F590_em40 */ virtual void vfunc_40();
    void func_09D2EFB8_em40(UnkObj_A *, int);
};

/* table D_089BEB68 */
struct Unk089BEB68 : public Unk09D19760_19030_0 {
    Unk089BEB68(); /* func_09D2F598_em40 */
    /* func_09D2F5D0_em40 */ virtual ~Unk089BEB68();
    /* 0x60 */ short unk60;
    char pad62[0x2];
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ UnkObj_A_50 *unk80;
    /* 0x84 */ UnkObj_A_50 *unk84;
    /* 0x88 */ UnkObj_A_70 *unk88;
    /* 0x8C */ UnkObj_A_70 *unk8C;
    /* func_09D2F6F0_em40 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D2F6F8_em40 */ virtual void vfunc_14();
    /* func_09D2F700_em40 */ virtual void vfunc_1C();
    /* func_09D2F878_em40 */ virtual void vfunc_20();
};

/* table D_089BEB90 */
struct Unk089BEB90_E0_20 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Unk09C18FD0_50A0 *unk30;
    char pad34[0x4];
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ short unk3C;
    /* 0x3E */ short unk3E;
    char pad40[0x2];
    /* 0x42 */ signed char unk42;
    /* 0x43 */ unsigned char unk43;
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
    char pad46[0xA];
};

struct Unk089BEB90_E0 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ short unk16;
    /* 0x18 */ unsigned char unk18;
    char pad19[0x7];
    /* 0x20 */ Unk089BEB90_E0_20 unk20[6];
};

struct Unk089BEB90 : public Unk09C18FD0_502C {
    /* func_09D1A200_em54 */ virtual ~Unk089BEB90();
    /* 0xE0 */ Unk089BEB90_E0 unkE0;
    /* func_09D1C3E8_em54 */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09D1CD20_em54 */ virtual void vfunc_14(int);
    /* func_09D1A640_em54 */ virtual void vfunc_20();
    /* func_09D1AF38_em54 */ virtual void vfunc_24();
    /* func_09D1C2E0_em54 */ virtual void vfunc_28();
    /* func_09D1C3E0_em54 */ virtual void vfunc_38();
    void func_09D1C010_em54(struct Unk089BEB90_E0_20 *, int);
    void func_09D1CE78_em54(Vec *);
    void func_09D1C050_em54(Unk089BEB90_E0_20 *);
    void func_09D1A4A0_em54(Unk09C18FD0_502C *, int, int);
};

/* table D_089BEBD4 */
struct Unk089BEBD4 : public Unk09C18FD0_502C {
    Unk089BEBD4(); /* func_09D1D050_em54 */
    /* func_09D1D088_em54 */ virtual ~Unk089BEBD4();
    /* func_09D1D178_em54 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D1D180_em54 */ virtual void vfunc_20();
    /* func_09D1D348_em54 */ virtual void vfunc_24();
    /* func_09D1D6D8_em54 */ virtual void vfunc_28();
    /* func_09D1D748_em54 */ virtual void vfunc_2C();
    /* func_09D1D758_em54 */ virtual void vfunc_30();
    /* func_09D1D768_em54 */ virtual void vfunc_34();
    /* func_09D1D788_em54 */ virtual void vfunc_38();
    /* func_09D1D778_em54 */ virtual void vfunc_3C();
    /* func_09D1D790_em54 */ virtual void vfunc_40();
    void func_09D1D0E8_em54(UnkObj_A *, int);
};

/* table D_089BEC18 */
struct Unk089BEC18 : public Unk09C18FD0_502C {
    Unk089BEC18(); /* func_09D1D798_em54 */
    /* func_09D1D7D0_em54 */ virtual ~Unk089BEC18();
    /* func_09D1D8C0_em54 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D1D8C8_em54 */ virtual void vfunc_20();
    /* func_09D1DA90_em54 */ virtual void vfunc_24();
    /* func_09D1DEE0_em54 */ virtual void vfunc_28();
    /* func_09D1DF50_em54 */ virtual void vfunc_2C();
    /* func_09D1DF60_em54 */ virtual void vfunc_30();
    /* func_09D1DF70_em54 */ virtual void vfunc_34();
    /* func_09D1DF90_em54 */ virtual void vfunc_38();
    /* func_09D1DF80_em54 */ virtual void vfunc_3C();
    /* func_09D1DF98_em54 */ virtual void vfunc_40();
    void func_09D1D830_em54(UnkObj_A *, int);
};

/* table D_089BEC5C */
struct Unk089BEC5C_100 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ Vec unk10;
};

struct Unk089BEC5C : public Unk09C18FD0_502C {
    /* func_09D1DFA0_em54 */ virtual ~Unk089BEC5C();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0xF];
    /* 0xF0 */ Vec unkF0;
    /* 0x100 */ Unk089BEC5C_100 unk100;
    /* func_09D1ED20_em54 */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09D1F0C0_em54 */ virtual void vfunc_14(int);
    /* func_09D1E260_em54 */ virtual void vfunc_20();
    /* func_09D1E840_em54 */ virtual void vfunc_24();
    /* func_09D1EBD8_em54 */ virtual void vfunc_28();
    /* func_09D1EC60_em54 */ virtual void vfunc_2C();
    /* func_09D1EC70_em54 */ virtual void vfunc_30();
    /* func_09D1EC80_em54 */ virtual void vfunc_34();
    /* func_09D1ECA8_em54 */ virtual void vfunc_38();
    /* func_09D1EC90_em54 */ virtual void vfunc_3C();
    /* func_09D1ECA0_em54 */ virtual void vfunc_40();
    short func_09D1ECB0_em54();
    float func_09D1F148_em54(unsigned short, unsigned short);
    void func_09D1E0D8_em54(Unk09C18FD0_502C *, Vec *, unsigned char);
    void func_09D1E018_em54(UnkObj_A *, unsigned char, int, Vec *);
};

/* table D_089BED9C */
struct Unk089BED9C : public Unk09D19760_19030_0 {
    Unk089BED9C(); /* func_09D34110_em54 */
    /* func_09D34148_em54 */ virtual ~Unk089BED9C();
    /* 0x60 */ short unk60;
    /* 0x62 */ short unk62;
    char pad64[0xC];
    /* func_09D342E0_em54 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D342E8_em54 */ virtual void vfunc_14();
    /* func_09D342F0_em54 */ virtual void vfunc_1C();
    /* func_09D34368_em54 */ virtual void vfunc_20();
};

/* table D_089BEDC4 */
struct Unk089BEDC4 : public Unk09C18FD0_502C {
    Unk089BEDC4(); /* func_09D1A200_em55 */
    /* func_09D1A238_em55 */ virtual ~Unk089BEDC4();
    /* func_09D1A340_em55 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D1A348_em55 */ virtual void vfunc_20();
    /* func_09D1A510_em55 */ virtual void vfunc_24();
    /* func_09D1A5C8_em55 */ virtual void vfunc_38();
};

/* table D_089BF000 */
struct Unk089BF000 : public Unk09C18FD0_502C {
    Unk089BF000(); /* func_09D258F0_em58 */
    /* func_09D25928_em58 */ virtual ~Unk089BF000();
    /* func_09D25A18_em58 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D25A20_em58 */ virtual void vfunc_20();
    /* func_09D25BE8_em58 */ virtual void vfunc_24();
    /* func_09D25CE8_em58 */ virtual void vfunc_28();
    /* func_09D25D58_em58 */ virtual void vfunc_2C();
    /* func_09D25D68_em58 */ virtual void vfunc_30();
    /* func_09D25D78_em58 */ virtual void vfunc_34();
    /* func_09D25D98_em58 */ virtual void vfunc_38();
    /* func_09D25D88_em58 */ virtual void vfunc_3C();
    /* func_09D25DA0_em58 */ virtual void vfunc_40();
    void func_09D25988_em58(UnkObj_A *, int);
};

/* table D_089BF044 */
struct Unk089BF044 : public Unk09D19760_19030_0 {
    Unk089BF044(); /* func_09D25DA8_em58 */
    /* func_09D25DE0_em58 */ virtual ~Unk089BF044();
    /* 0x60 */ unsigned char unk60;
    char pad61[0x1];
    /* 0x62 */ unsigned short unk62;
    /* 0x64 */ unsigned short unk64;
    char pad66[0x2];
    /* 0x68 */ union {
        unsigned int unk68;
        unsigned char unk68_0[4];
    };
    char pad6C[0x4];
    /* 0x70 */ Vec unk70;
    /* func_09D25F00_em58 */ virtual void vfunc_10(Unk09D19760_19BC0 *);
    /* func_09D26218_em58 */ virtual void vfunc_14();
    /* func_09D26298_em58 */ virtual void vfunc_1C();
    /* func_09D263D8_em58 */ virtual void vfunc_20();
};

/* table D_089BF06C */
struct Unk089BF06C : public Unk09D19760_19030_0 {
    Unk089BF06C(); /* func_09D26900_em58 */
    /* func_09D26938_em58 */ virtual ~Unk089BF06C();
    /* func_09D26A58_em58 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D26A60_em58 */ virtual void vfunc_14();
    /* func_09D26A68_em58 */ virtual void vfunc_1C();
    /* func_09D26AF0_em58 */ virtual void vfunc_20();
};

/* table D_089BF094 */
struct Unk089BF094 : public Unk09C18FD0_502C {
    Unk089BF094(); /* func_09D1A200_em59 */
    /* func_09D1A238_em59 */ virtual ~Unk089BF094();
    /* func_09D1A358_em59 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D1A360_em59 */ virtual void vfunc_20();
    /* func_09D1A5D0_em59 */ virtual void vfunc_24();
    /* func_09D1A740_em59 */ virtual void vfunc_28();
    /* func_09D1A7B0_em59 */ virtual void vfunc_2C();
    /* func_09D1A7C0_em59 */ virtual void vfunc_30();
    /* func_09D1A7D0_em59 */ virtual void vfunc_34();
    /* func_09D1A7F0_em59 */ virtual void vfunc_38();
    /* func_09D1A7E0_em59 */ virtual void vfunc_3C();
    /* func_09D1A7F8_em59 */ virtual void vfunc_40();
};

/* table D_089BF1D4 */
struct Unk089BF1D4 : public Unk09D19760_19030_0 {
    /* func_09D1A200_em75 */ virtual ~Unk089BF1D4();
    /* 0x60 */ Vec unk60;
    /* func_09D1A310_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1A318_em75 */ virtual void vfunc_14();
    /* func_09D1A320_em75 */ virtual void vfunc_1C();
    /* func_09D1A580_em75 */ virtual void vfunc_20();
};

/* table D_089BF1FC */
struct Unk089BF1FC : public Unk09D19760_19030_0 {
    Unk089BF1FC(); /* func_09D1B828_em75 */
    /* func_09D1B860_em75 */ virtual ~Unk089BF1FC();
    /* 0x60 */ short unk60;
    char pad62[0x2];
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* 0x70 */ Vec unk70;
    /* func_09D1B980_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1B988_em75 */ virtual void vfunc_14();
    /* func_09D1B990_em75 */ virtual void vfunc_1C();
    /* func_09D1BAA0_em75 */ virtual void vfunc_20();
};

/* table D_089BF224 */
struct Unk089BF224 : public Unk09D19760_19030_0 {
    Unk089BF224(); /* func_09D1C878_em75 */
    /* func_09D1C8B0_em75 */ virtual ~Unk089BF224();
    /* 0x60 */ short unk60;
    char pad62[0x2];
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* func_09D1CA90_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1CA98_em75 */ virtual void vfunc_14();
    /* func_09D1CAA0_em75 */ virtual void vfunc_1C();
    /* func_09D1CB98_em75 */ virtual void vfunc_20();
};

/* table D_089BF24C */
struct Unk089BF24C : public Unk09D19760_19030_0 {
    Unk089BF24C(); /* func_09D1D440_em75 */
    /* func_09D1D478_em75 */ virtual ~Unk089BF24C();
    /* 0x60 */ signed char unk60[3];
    char pad63[0xD];
    /* 0x70 */ Vec unk70[3];
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ Vec unkB0;
    /* 0xC0 */ UnkObj_A_50 *unkC0[2];
    /* 0xC8 */ UnkObj_A_70 *unkC8[2];
    /* func_09D1D5A8_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1D5B0_em75 */ virtual void vfunc_14();
    /* func_09D1D5B8_em75 */ virtual void vfunc_1C();
    /* func_09D1D6F0_em75 */ virtual void vfunc_20();
};

/* table D_089BF274 */
struct Unk089BF274 : public Unk09D19760_19030_0 {
    Unk089BF274(); /* func_09D1ECD8_em75 */
    /* func_09D1ED10_em75 */ virtual ~Unk089BF274();
    /* 0x60 */ unsigned short unk60;
    char pad62[0xE];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* 0xB0 */ char *unkB0[3];
    /* 0xBC */ char *unkBC[3];
    char padC8[0x8];
    /* func_09D1EE40_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1EE48_em75 */ virtual void vfunc_14();
    /* func_09D1EE50_em75 */ virtual void vfunc_1C();
    /* func_09D1F428_em75 */ virtual void vfunc_20();
};

/* table D_089BF29C */
struct Unk089BF29C : public Unk09D19760_19030_0 {
    Unk089BF29C(); /* func_09D21010_em75 */
    /* func_09D21048_em75 */ virtual ~Unk089BF29C();
    /* 0x60 */ float unk60;
    char pad64[0xC];
    /* 0x70 */ Vec unk70;
    /* func_09D21178_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D21180_em75 */ virtual void vfunc_14();
    /* func_09D21188_em75 */ virtual void vfunc_1C();
    /* func_09D21288_em75 */ virtual void vfunc_20();
};

/* table D_089BF2C4 */
struct Unk089BF2C4 : public Unk09D19760_19030_0 {
    Unk089BF2C4(); /* func_09D21C10_em75 */
    /* func_09D21C48_em75 */ virtual ~Unk089BF2C4();
    /* 0x60 */ Vec unk60[2][10];
    /* 0x1A0 */ Vec unk1A0[2][20];
    /* 0x420 */ unsigned char unk420;
    /* 0x421 */ unsigned char unk421[2];
    char pad423[0xD];
    /* func_09D21F78_em75 */ virtual void vfunc_14();
    /* func_09D21D58_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D22020_em75 */ virtual void vfunc_1C();
    /* func_09D221B8_em75 */ virtual void vfunc_20();
    void func_09D22588_em75(Vec *, Vec *);
};

/* table D_089BF2EC */
struct Unk089BF2EC : public Unk09D19760_19030_0 {
    Unk089BF2EC(); /* func_09D226A0_em75 */
    /* func_09D226D8_em75 */ virtual ~Unk089BF2EC();
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* func_09D22820_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D22828_em75 */ virtual void vfunc_14();
    /* func_09D22830_em75 */ virtual void vfunc_1C();
    /* func_09D22960_em75 */ virtual void vfunc_20();
};

/* table D_089BF314 */
struct Unk089BF314 : public Unk09D19760_19030_0 {
    Unk089BF314(); /* func_09D23178_em75 */
    /* func_09D231B0_em75 */ virtual ~Unk089BF314();
    /* 0x60 */ unsigned short unk60;
    char pad62[0x2];
    /* 0x64 */ union {
        unsigned int unk64;
        unsigned char unk64_0[4];
    };
    /* 0x68 */ float unk68;
    /* 0x6C */ float unk6C;
    /* 0x70 */ float unk70;
    /* 0x74 */ float unk74;
    /* 0x78 */ float unk78;
    char pad7C[0x4];
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Vec unkA0;
    /* func_09D232D0_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D233A8_em75 */ virtual void vfunc_14();
    /* func_09D23428_em75 */ virtual void vfunc_1C();
    /* func_09D23638_em75 */ virtual void vfunc_20();
};

/* table D_089BF33C */
struct Unk089BF33C : public Unk09D19760_19030_0 {
    Unk089BF33C(); /* func_09D23BF8_em75 */
    /* func_09D23C30_em75 */ virtual ~Unk089BF33C();
    /* func_09D23D60_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D23D68_em75 */ virtual void vfunc_14();
    /* func_09D23D70_em75 */ virtual void vfunc_1C();
    /* func_09D23DF0_em75 */ virtual void vfunc_20();
};

/* table D_089BF364 */
struct Unk089BF364 : public Unk09D19760_19030_0 {
    Unk089BF364(); /* func_09D244E0_em75 */
    /* func_09D24518_em75 */ virtual ~Unk089BF364();
    char pad60[0x4];
    /* 0x64 */ float unk64;
    /* 0x68 */ short unk68;
    /* 0x6A */ short unk6A;
    char pad6C[0x4];
    /* func_09D24640_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D24648_em75 */ virtual void vfunc_14();
    /* func_09D24650_em75 */ virtual void vfunc_1C();
    /* func_09D24708_em75 */ virtual void vfunc_20();
};

/* table D_089BF38C */
struct Unk089BF38C : public Unk09D19760_19030_0 {
    Unk089BF38C(); /* func_09D25370_em75 */
    /* func_09D253A8_em75 */ virtual ~Unk089BF38C();
    /* 0x60 */ unsigned short unk60;
    char pad62[0x2];
    /* 0x64 */ UnkObj_A_50 *unk64;
    /* 0x68 */ UnkObj_A_50 *unk68;
    /* 0x6C */ UnkObj_A_70 *unk6C;
    /* 0x70 */ UnkObj_A_70 *unk70;
    char pad74[0xC];
    /* func_09D254C8_em75 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D254D0_em75 */ virtual void vfunc_14();
    /* func_09D254D8_em75 */ virtual void vfunc_1C();
    /* func_09D255A8_em75 */ virtual void vfunc_20();
};

/* table D_089BF3B4 */
struct Unk089BF3B4 : public Unk09C18FD0_502C {
    Unk089BF3B4(); /* func_09D4B280_em75 */
    /* func_09D4B2B8_em75 */ virtual ~Unk089BF3B4();
    /* func_09D4B440_em75 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D4B448_em75 */ virtual void vfunc_20();
    /* func_09D4B718_em75 */ virtual void vfunc_24();
    /* func_09D4C128_em75 */ virtual void vfunc_28();
    /* func_09D4C198_em75 */ virtual void vfunc_38();
    void func_09D4B828_em75(Unk09AC46B0 *);
    void func_09D4BD28_em75(Unk09AC46B0 *);
    void func_09D4B318_em75(UnkObj_A *, int);
};

/* table D_089BF3F8 */
struct Unk089BF3F8 : public Unk09C18FD0_502C {
    Unk089BF3F8(); /* func_09D4C1A0_em75 */
    /* func_09D4C1E0_em75 */ virtual ~Unk089BF3F8();
    /* 0xE0 */ int unkE0;
    char padE4[0xC];
    /* func_09D4C2E8_em75 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D4C2F0_em75 */ virtual void vfunc_20();
    /* func_09D4C840_em75 */ virtual void vfunc_24();
    /* func_09D4C908_em75 */ virtual void vfunc_28();
    /* func_09D4C978_em75 */ virtual void vfunc_30();
    /* func_09D4C988_em75 */ virtual void vfunc_34();
    /* func_09D4C9A8_em75 */ virtual void vfunc_38();
    /* func_09D4C998_em75 */ virtual void vfunc_3C();
    void func_09D4C240_em75(UnkObj_A *, int);
};

/* table D_089BF43C */
struct Unk089BF43C : public Unk09C18FD0_502C {
    Unk089BF43C(); /* func_09D4C9B0_em75 */
    /* func_09D4C9E8_em75 */ virtual ~Unk089BF43C();
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0x1];
    /* 0xE2 */ short unkE2;
    /* 0xE4 */ short unkE4;
    char padE6[0x2];
    /* 0xE8 */ float unkE8;
    /* 0xEC */ float unkEC;
    /* 0xF0 */ Vec unkF0;
    /* 0x100 */ Vec unk100;
    /* 0x110 */ Vec unk110;
    /* 0x120 */ Vec unk120;
    /* 0x130 */ Vec unk130;
    /* 0x140 */ Vec unk140;
    /* 0x150 */ unsigned char unk150;
    /* 0x151 */ unsigned char unk151;
    /* 0x152 */ unsigned char unk152;
    /* 0x153 */ unsigned char unk153;
    char pad154[0xC];
    /* func_09D4CD58_em75 */ virtual void vfunc_10(struct Unk09C18FD0_50A0 *);
    /* func_09D4CFA8_em75 */ virtual void vfunc_14(int);
    /* func_09D4D060_em75 */ virtual void vfunc_20();
    /* func_09D4D7A0_em75 */ virtual void vfunc_24();
    /* func_09D4EC80_em75 */ virtual void vfunc_28();
    /* func_09D4ED10_em75 */ virtual void vfunc_2C();
    /* func_09D4ED68_em75 */ virtual void vfunc_30();
    /* func_09D4ED78_em75 */ virtual void vfunc_34();
    /* func_09D4ED98_em75 */ virtual void vfunc_38();
    /* func_09D4ED88_em75 */ virtual void vfunc_3C();
    void func_09D4EDA0_em75();
    void func_09D4CA68_em75(UnkObj_A *, int, int, int, unsigned short, float, float, int);
};

/* table D_089BF480 */
struct Unk089BF480 : public Unk09C18FD0_502C {
    Unk089BF480(); /* func_09D4EF60_em75 */
    /* func_09D4EF98_em75 */ virtual ~Unk089BF480();
    /* 0xE0 */ float unkE0;
    /* 0xE4 */ UnkObj_A_50 *unkE4;
    /* 0xE8 */ UnkObj_A_70 *unkE8;
    char padEC[0x4];
    /* func_09D4F100_em75 */ virtual void vfunc_20();
    /* func_09D4F2C0_em75 */ virtual void vfunc_24();
    /* func_09D4F8C8_em75 */ virtual void vfunc_28();
    /* func_09D4F938_em75 */ virtual void vfunc_30();
    /* func_09D4F948_em75 */ virtual void vfunc_34();
    /* func_09D4F968_em75 */ virtual void vfunc_38();
    /* func_09D4F958_em75 */ virtual void vfunc_3C();
    void func_09D4EFF8_em75(UnkObj_A *, Vec *, float, int);
};

/* table D_089BF4C4 */
/* the kind 1 */
struct Unk089BF4C4_F0 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ Vec unk10;
};

/* the kinds 2 and 3 */
struct Unk089BF4C4_F0_2 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    char pad2[0x2];
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ Unk09C18FD0_50A0 *unk14;
    char pad18[0x8];
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
};

struct Unk089BF4C4 : public Unk09C18FD0_502C {
    Unk089BF4C4(); /* func_09D4F970_em75 */
    /* func_09D4F9A8_em75 */ virtual ~Unk089BF4C4();
    /* 0xE0 */ unsigned short unkE0;
    /* 0xE2 */ unsigned short unkE2;
    char padE4[0xC];
    /* 0xF0 */ union {
        Unk089BF4C4_F0 unkF0;
        Unk089BF4C4_F0_2 unkF0_2;
    };
    /* func_09D4FB08_em75 */ virtual void vfunc_10(Unk09C18FD0_50A0 *);
    /* func_09D50200_em75 */ virtual void vfunc_14(int);
    /* func_09D50308_em75 */ virtual void vfunc_20();
    /* func_09D50C60_em75 */ virtual void vfunc_24();
    /* func_09D51820_em75 */ virtual void vfunc_28();
    /* func_09D518A0_em75 */ virtual void vfunc_30();
    /* func_09D518B0_em75 */ virtual void vfunc_34();
    /* func_09D518D0_em75 */ virtual void vfunc_38();
    /* func_09D518C0_em75 */ virtual void vfunc_3C();
    void func_09D50CD8_em75();
    void func_09D4FA60_em75(struct UnkObj_A *, int, int, int, int, int);
    void func_09D518D8_em75(Vec *, Unk089BF4C4_F0_2 *, int);
    void func_09D51510_em75();
};

/* table D_089BF508 */
struct Unk089BF508 : public Unk09D19760_19030_0 {
    Unk089BF508(); /* func_09D1A200_em82 */
    /* func_09D1A238_em82 */ virtual ~Unk089BF508();
    /* 0x60 */ float unk60;
    /* 0x64 */ unsigned short unk64;
    /* 0x66 */ unsigned short unk66;
    char pad68[0x8];
    /* func_09D1A390_em82 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D1A398_em82 */ virtual void vfunc_14();
    /* func_09D1A3A0_em82 */ virtual void vfunc_1C();
    /* func_09D1A428_em82 */ virtual void vfunc_20();
};

/* table D_089BF530 */
struct Unk089BF530 : public Unk09C18FD0_502C {
    /* func_09D307B8_em82 */ virtual ~Unk089BF530();
    /* 0xE0 */ char padE0[0x20];
    /* func_09D30450_em82 */ virtual void vfunc_20();
    /* func_09D30608_em82 */ virtual void vfunc_24();
    /* func_09D306F8_em82 */ virtual void vfunc_28();
    /* func_09D30770_em82 */ virtual void vfunc_2C();
    /* func_09D30780_em82 */ virtual void vfunc_30();
    /* func_09D30790_em82 */ virtual void vfunc_34();
    /* func_09D30768_em82 */ virtual void vfunc_38();
    /* func_09D307A0_em82 */ virtual void vfunc_3C();
    /* func_09D307B0_em82 */ virtual void vfunc_40();
    void func_09D303B8_em82(UnkObj_A *, int);
};

/* table D_089BF574 */
struct Unk089BF574 : public Unk09C18FD0_502C {
    Unk089BF574(); /* func_09D2B0C0_em83 */
    /* func_09D2B0F8_em83 */ virtual ~Unk089BF574();
    /* func_09D2B1E8_em83 */ virtual void vfunc_10(Unk09C18FD0_50A0 *arg1);
    /* func_09D2B1F0_em83 */ virtual void vfunc_20();
    /* func_09D2B3B8_em83 */ virtual void vfunc_24();
    /* func_09D2B4E0_em83 */ virtual void vfunc_28();
    /* func_09D2B550_em83 */ virtual void vfunc_2C();
    /* func_09D2B560_em83 */ virtual void vfunc_30();
    /* func_09D2B570_em83 */ virtual void vfunc_34();
    /* func_09D2B590_em83 */ virtual void vfunc_38();
    /* func_09D2B580_em83 */ virtual void vfunc_3C();
    /* func_09D2B598_em83 */ virtual void vfunc_40();
    void func_09D2B158_em83(UnkObj_A *, int);
};

/* table D_089BF5B8 */
struct Unk089BF5B8 : public Unk09D19760_19030_0 {
    Unk089BF5B8(); /* func_09D2B5A0_em83 */
    /* func_09D2B5D8_em83 */ virtual ~Unk089BF5B8();
    /* 0x60 */ UnkObj_A_50 *unk60;
    /* 0x64 */ UnkObj_A_50 *unk64;
    /* 0x68 */ UnkObj_A_70 *unk68;
    /* 0x6C */ UnkObj_A_70 *unk6C;
    /* func_09D2B710_em83 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D2B718_em83 */ virtual void vfunc_14();
    /* func_09D2B720_em83 */ virtual void vfunc_1C();
    /* func_09D2B7E0_em83 */ virtual void vfunc_20();
};

/* table D_089BF5E0 */
struct Unk089BF5E0 : public Unk09D19760_19030_0 {
    Unk089BF5E0(); /* func_09D2C4A8_em83 */
    /* func_09D2C4E0_em83 */ virtual ~Unk089BF5E0();
    /* 0x60 */ UnkObj_A_50 *unk60;
    /* 0x64 */ UnkObj_A_50 *unk64;
    /* 0x68 */ UnkObj_A_70 *unk68;
    /* 0x6C */ UnkObj_A_70 *unk6C;
    /* func_09D2C600_em83 */ virtual void vfunc_10(Unk09D19760_19BC0 *arg1);
    /* func_09D2C608_em83 */ virtual void vfunc_14();
    /* func_09D2C610_em83 */ virtual void vfunc_1C();
    /* func_09D2C6D8_em83 */ virtual void vfunc_20();
};
#endif

#endif
