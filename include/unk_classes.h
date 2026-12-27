#ifndef UNK_CLASSES_H
#define UNK_CLASSES_H

#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_task.h"

/* One point of the way of a person of the lobby, 0x14 bytes */
typedef struct Unk089BB034_4E0 {
    /* 0x0 */ float x;
    /* 0x4 */ float y;
    /* 0x8 */ float z;
    /* 0xC */ int unkC; /* what to do there */
    /* 0x10 */ int unk10; /* frames to stay (func_09ABEA68_lobby_task) */
} Unk089BB034_4E0;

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
#include "unk_obj_h.inc"
    /* func_09AB5790_lobby_task */ virtual void vfunc_0C();
    /* func_09AB52B0_lobby_task */ virtual void vfunc_10();
    /* func_09AB5750_lobby_task */ virtual void vfunc_14();
    /* func_09AB70C8_lobby_task */ virtual void vfunc_38();
};

/* table D_089BAF3C */
struct Unk089BAF3C : public Unk088CE05C {
    Unk089BAF3C(); /* func_09AA9218_lobby_task */
    /* func_09AA9250_lobby_task */ virtual ~Unk089BAF3C();
#include "unk_obj_g.inc"
    /* func_09AA9310_lobby_task */ virtual void vfunc_10();
    /* func_09AA93C8_lobby_task */ virtual void vfunc_38();
    /* func_09AA97D8_lobby_task */ virtual void vfunc_3C();
    /* func_09AA9370_lobby_task */ virtual void vfunc_40();
    /* func_09AA9910_lobby_task */ virtual void vfunc_50();
    /* func_09AAED10_lobby_task */ virtual void vfunc_6C(unsigned short a1, unsigned short a2, int a3);
    /* func_09AA9FE0_lobby_task */ virtual void vfunc_74();
};

/* table D_089BB034 */
struct Unk089BB034 : public UnkObj_A {
    Unk089BB034(); /* func_09AB82B0_lobby_task */
    /* func_09AB82F0_lobby_task */ virtual ~Unk089BB034();
#include "unk_obj_f.inc"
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

#ifndef __cplusplus
typedef struct Unk089BB034 {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_f.inc"
} Unk089BB034;
typedef struct Unk089BAF3C {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
#include "unk_obj_g.inc"
} Unk089BAF3C;
typedef struct Unk089BAFB8 {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
#include "unk_obj_h.inc"
} Unk089BAFB8;
#endif

#endif
