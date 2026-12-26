#ifndef UNK_CLASSES_H
#define UNK_CLASSES_H

#include "unk_lists.h"
#include "unk_objects.h"

/* Other classes, named after their tables (in BOOT.BIN): the ones made from the characters, and small families with a first class of
 * their own. A second base class that clears a global (the pointer to the only object of the class) is seen in five of them. Only what their destructors show is declared here. */
#ifdef __cplusplus
/* table D_089BAE28 */
struct Unk089BAE28 : public Unk088CE05C {
    Unk089BAE28(); /* func_088DCF3C */
    /* func_088DCF70 */ virtual ~Unk089BAE28();
    /* func_088DD26C */ virtual void vfunc_0C();
    /* func_088DCFCC */ virtual void vfunc_10();
    /* func_088DD3A8 */ virtual void vfunc_14();
    /* func_088DD3E4 */ virtual void vfunc_38();
    /* func_088DD264 */ virtual void vfunc_40();
};

/* table D_089BAEFC */
struct Unk089BAEFC : public UnkObj_A {
    /* func_09A66B88_edit_task */ virtual ~Unk089BAEFC();
    /* 0x460 */ char pad460[0x20];
    /* 0x480 */ unsigned char unk480;
    /* 0x481 */ unsigned char unk481;
    /* 0x482 */ unsigned char unk482;
    /* 0x483 */ unsigned char unk483;
    /* 0x484 */ unsigned char unk484;
    char pad485[0x3];
    /* 0x488 */ unsigned char unk488[4]; /* a color */
    char pad48C[0x4];
    /* func_09A664D0_edit_task */ virtual void vfunc_0C();
    /* func_09A66398_edit_task */ virtual void vfunc_10();
    /* func_09A66490_edit_task */ virtual void vfunc_14();
    /* func_09A66A50_edit_task */ virtual void vfunc_24(int arg1, char *arg2, int arg3);
    /* func_09A66888_edit_task */ virtual void vfunc_38();
};

/* table D_089BAFB8 */
struct Unk089BAFB8 : public Unk088CE05C {
    /* func_09A60998_lobby_task */ virtual ~Unk089BAFB8();
    /* 0x10F0 */ unsigned char unk10F0; /* kind */
    /* 0x10F1 */ unsigned char unk10F1; /* mode: below 5, the first model */
    /* 0x10F2 */ unsigned char unk10F2; /* pose */
    char pad10F3[0x1];
    /* 0x10F4 */ unsigned short unk10F4;
    /* 0x10F6 */ unsigned short unk10F6;
    /* 0x10F8 */ int unk10F8; /* a color, used when unk10FC is 1 */
    /* 0x10FC */ unsigned char unk10FC;
    /* 0x10FD */ unsigned char unk10FD; /* 1: twice the size */
    /* 0x10FE */ unsigned char unk10FE;
    /* 0x10FF */ unsigned char unk10FF;
    /* 0x1100 */ float unk1100[4]; /* added to the position */
    /* func_09AB5790_lobby_task */ virtual void vfunc_0C();
    /* func_09AB52B0_lobby_task */ virtual void vfunc_10();
    /* func_09AB5750_lobby_task */ virtual void vfunc_14();
    /* func_09AB70C8_lobby_task */ virtual void vfunc_38();
};

/* table D_089BAF3C */
struct Unk089BAF3C : public Unk088CE05C {
    Unk089BAF3C(); /* func_09AA9218_lobby_task */
    /* func_09AA9250_lobby_task */ virtual ~Unk089BAF3C();
    /* 0x10F0 */ char pad10F0[0x8];
    /* 0x10F8 */ int unk10F8;
    /* 0x10FC */ char pad10FC[0x24];
    /* func_09AA9310_lobby_task */ virtual void vfunc_10();
    /* func_09AA93C8_lobby_task */ virtual void vfunc_38();
    /* func_09AA97D8_lobby_task */ virtual void vfunc_3C();
    /* func_09AA9370_lobby_task */ virtual void vfunc_40();
    /* func_09AA9910_lobby_task */ virtual void vfunc_50();
    /* func_09AAED10_lobby_task */ virtual void vfunc_6C(unsigned short a1, unsigned char a2, int a3);
    /* func_09AA9FE0_lobby_task */ virtual void vfunc_74();
};

/* table D_089BB034 */
struct Unk089BB034 : public UnkObj_A {
    Unk089BB034(); /* func_09AB82B0_lobby_task */
    /* func_09AB82F0_lobby_task */ virtual ~Unk089BB034();
    /* 0x460 */ char pad460[0x20];
    /* 0x480 */ unsigned char unk480;
    /* 0x481 */ unsigned char unk481;
    /* 0x482 */ unsigned char unk482;
    /* 0x483 */ unsigned char unk483;
    char pad484[0x1];
    /* 0x485 */ unsigned char unk485;
    char pad486[0x2];
    /* 0x488 */ float unk488;
    /* 0x48C */ unsigned char unk48C[4];
    char pad490[0x40];
    /* 0x4D0 */ short unk4D0;
    char pad4D2[0x4];
    /* 0x4D6 */ short unk4D6;
    /* 0x4D8 */ float unk4D8;
    /* 0x4DC */ float unk4DC;
    char pad4E0[0x9];
    /* 0x4E9 */ unsigned char unk4E9;
    /* 0x4EA */ unsigned char unk4EA;
    /* 0x4EB */ unsigned char unk4EB;
    char pad4EC[0x2];
    /* 0x4EE */ unsigned char unk4EE;
    char pad4EF[0x1];
    /* 0x4F0 */ short unk4F0;
    /* 0x4F2 */ short unk4F2;
    /* 0x4F4 */ short unk4F4;
    /* 0x4F6 */ short unk4F6;
    /* 0x4F8 */ unsigned char unk4F8;
    /* 0x4F9 */ unsigned char unk4F9;
    char pad4FA[0x1];
    /* 0x4FB */ unsigned char unk4FB;
    /* 0x4FC */ unsigned short unk4FC;
    /* 0x4FE */ unsigned short unk4FE;
    /* 0x500 */ short unk500;
    char pad502[0x4];
    /* 0x506 */ short unk506;
    char pad508[0x8];
    /* func_09AB83B0_lobby_task */ virtual void vfunc_0C();
    /* func_09ABB558_lobby_task */ virtual void vfunc_10();
    /* func_09AD4FA8_lobby_task */ virtual void vfunc_18();
    /* func_09AD45B8_lobby_task */ virtual void vfunc_1C();
    /* func_09ABCFD8_lobby_task */ virtual char *vfunc_20(unsigned int arg1);
    /* func_09ABD960_lobby_task */ virtual void vfunc_24(int id, char *data, int slot);
    /* func_09ABDA18_lobby_task */ virtual void vfunc_28(int id, char *data, int slot, float frame);
    /* func_09ABDB70_lobby_task */ virtual void vfunc_34(float *a, float *b);
    /* func_09ABB600_lobby_task */ virtual void vfunc_38();
};

/* table D_089BAB98 */
struct Unk089BAB98 {
    /* func_0884B010 */ virtual ~Unk089BAB98() {}
    static void operator delete(void *); /* func_08897298 */
    /* 0x4 */ char pad4[0x18];
};

/* table D_089BAA6C */
struct Unk089BAA6C : public Unk089BAB98 {
    /* func_0884B058 */ virtual ~Unk089BAA6C();
};

/* table D_089BAA80 */
struct Unk089BAA80 : public Unk089BAB98 {
    /* func_0884D0FC */ virtual ~Unk089BAA80();
};

struct Unk089CC01C;
extern "C" Unk089CC01C *D_089CC01C;
struct Unk089BAA94_1C {
    ~Unk089BAA94_1C() { D_089CC01C = 0; }
};

/* table D_089BAA94 */
struct Unk089BAA94 : public Unk089BAB98, public Unk089BAA94_1C {
    /* func_0884D804 */ virtual ~Unk089BAA94();
};

/* table D_089BAAF4 */
struct Unk089BAAF4 : public Unk089BAB98 {
    /* func_0885AA20 */ virtual ~Unk089BAAF4();
};

/* table D_089BAB84 */
struct Unk089BAB84 : public Unk089BAB98 {
    /* func_0887F4F0 */ virtual ~Unk089BAB84();
};

struct Unk09A0FDC4;
extern "C" Unk09A0FDC4 *D_09A0FDC4;
struct Unk089BABF8_1C {
    ~Unk089BABF8_1C() { D_09A0FDC4 = 0; }
};

/* table D_089BABF8 */
struct Unk089BABF8 : public Unk089BAB98, public Unk089BABF8_1C {
    /* func_088A7090 */ virtual ~Unk089BABF8();
};

/* table D_089BAC0C */
struct Unk089BAC0C : public Unk089BAB98 {
    /* func_088B8404 */ virtual ~Unk089BAC0C();
};

struct Unk09A44C5C;
extern "C" Unk09A44C5C *D_09A44C5C;
struct Unk089BAC6C_1C {
    ~Unk089BAC6C_1C() { D_09A44C5C = 0; }
};

/* table D_089BAC6C */
struct Unk089BAC6C : public Unk089BAB98, public Unk089BAC6C_1C {
    /* func_088B9884 */ virtual ~Unk089BAC6C();
};

/* table D_089BAC80 */
struct Unk089BAC80 : public Unk089BAB98 {
    /* func_088B9B9C */ virtual ~Unk089BAC80();
};

/* table D_089BAC94 */
struct Unk089BAC94 : public Unk089BAB98 {
    /* func_088B9E34 */ virtual ~Unk089BAC94();
};

/* table D_089BACA8 */
struct Unk089BACA8 : public Unk089BAB98 {
    /* func_088BA148 */ virtual ~Unk089BACA8();
};

extern "C" void *D_09A4F068;
struct Unk089BAD98_1C {
    ~Unk089BAD98_1C() { D_09A4F068 = 0; }
};

/* table D_089BAD98 */
struct Unk089BAD98 : public Unk089BAB98, public Unk089BAD98_1C {
    /* func_088CC604 */ virtual ~Unk089BAD98();
};

/* table D_089BAEB4 */
struct Unk089BAEB4 : public Unk089BAB98 {
    /* func_08903950 */ virtual ~Unk089BAEB4();
};

/* table D_089BAEC8 */
struct Unk089BAEC8 : public Unk089BAB98 {
    /* func_089067D0 */ virtual ~Unk089BAEC8();
};

/* table D_089BAB08 */
struct Unk089BAB08 {
    /* func_08860710 */ virtual ~Unk089BAB08() {}
    static void operator delete(void *); /* func_08860760 */
};

/* table D_089BAEA4 */
struct Unk089BAEA4 : public Unk089BAB08 {
    /* func_088EFF1C */ virtual ~Unk089BAEA4();
};

/* table D_089BAC20 */
struct Unk089BAC20 {
    /* func_08898460 */ virtual ~Unk089BAC20() {}
};

/* table D_089BAAA8 */
struct Unk089BAAA8 : public Unk089BAC20 {
    /* func_0884F878 */ virtual ~Unk089BAAA8() {}
};

struct Unk089CC434;
extern "C" Unk089CC434 *D_089CC434;
struct Unk089BABAC_0 {
    ~Unk089BABAC_0() { D_089CC434 = 0; }
};

/* table D_089BABAC */
struct Unk089BABAC : public Unk089BABAC_0, public Unk089BAAA8 {
    /* func_08897E5C */ virtual ~Unk089BABAC();
};

/* table D_089BDA5C */
struct Unk089BDA5C : public Unk089BD4B0 {
    /* func_09B9E9B8_game_task */ virtual ~Unk089BDA5C();
};

/* table D_089BDB1C */
struct Unk089BDB1C {
    /* func_09C2BD80_game_sub */ virtual ~Unk089BDB1C();
};
#endif

#endif
