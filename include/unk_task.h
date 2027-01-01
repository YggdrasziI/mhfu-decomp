#ifndef UNK_TASK_H
#define UNK_TASK_H

#include "psp_utility.h"
#include "unk_nodes.h"
#include "unk_singleton.h"

/* What every task starts with; 0x1C bytes. func_08895644 creates the tasks, by kind (0x14). A task runs one of its own functions,
 * named by the pointer to member unk4: vfunc_10 first, which loads the overlay of the task and goes on to the function at its start. */
#ifdef __cplusplus
/* table D_089BAB98; its constructor and its destructor are inline functions, written again by each task */
struct Unk089BAB98 {
    Unk089BAB98(); /* inline: unk_task_new.h */
    /* func_0884B010 */ virtual ~Unk089BAB98() {}
    /* func_088971A0 */ virtual void vfunc_0C(); /* calls the function unk4 */
    virtual void vfunc_10() = 0;
    static void *operator new(size_t, void *); /* func_08897290 */
    static void operator delete(void *); /* func_08897298 */
    /* 0x4 */ void (Unk089BAB98::*unk4)(); /* the member function that runs */
    /* 0x10 */ signed char unk10; /* number of the task, 0-3 */
    /* 0x11 */ unsigned char unk11; /* 1: finished; func_08895538 then starts the kind unk18 */
    /* 0x12 */ signed char unk12; /* turns left before the end */
    /* 0x14 */ int unk14; /* kind, 1-14 */
    /* 0x18 */ int unk18; /* kind of the next task, 0 for none */
};
typedef Unk089BAB98 Unk08A8B1E8_0;

/* The second base class of the tasks that only one object is made of: it keeps the address of the object, found from its own. */
#define UNK_TASK_ONLY(Base, Task, instance)                                         \
    inline Base::Base() {                                                           \
        instance = (Task *)((int)this + ((int)(Task *)1 - (int)(Base *)(Task *)1)); \
    }                                                                               \
    inline Base::~Base() {                                                          \
        instance = 0;                                                               \
    }
#else
typedef struct Unk08A8B1E8_0 {
    /* 0x0 */ void *unk0; /* virtual functions */
    /* 0x4 */ int unk4[3]; /* pointer to the member function that runs */
    /* 0x10 */ signed char unk10; /* number of the task, 0-3 */
    /* 0x11 */ unsigned char unk11; /* 1: finished; func_08895538 then starts the kind unk18 */
    /* 0x12 */ signed char unk12; /* turns left before the end */
    /* 0x14 */ int unk14; /* kind, 1-14 */
    /* 0x18 */ int unk18; /* kind of the next task, 0 for none */
} Unk08A8B1E8_0;
#endif

/* Object of D_08A8B1E8: the four tasks and their memory, part 0x801A4 of Unk08A631A0 */
#ifdef __cplusplus
struct Unk08A8B1E8;
extern "C" Unk08A8B1E8 *D_08A8B1E8;
struct Unk08A8B1E8 : public UnkSingleton<Unk08A8B1E8, &D_08A8B1E8> {
    Unk08A8B1E8(); /* func_088984B8, inline, in unit_08897ED8 */
    ~Unk08A8B1E8(); /* inline, in unit_08897ED8 */
#else
typedef struct Unk08A8B1E8 {
#endif
    /* 0x0 */ Unk08A8B1E8_0 *unk0[4];
    /* 0x10 */ char unk10[0x14000]; /* memory of the heap */
    /* 0x14010 */ Unk09C18FD0_5000 unk14010; /* heap */
#ifdef __cplusplus
};
#else
} Unk08A8B1E8;
#endif

/* Object of D_089CC01C: the fade of the screen, task of kind 12; 0x34 bytes */
#ifdef __cplusplus
struct Unk089CC01C;
extern "C" Unk089CC01C *D_089CC01C;
struct Unk089BAA94_1C {
    Unk089BAA94_1C();
    ~Unk089BAA94_1C();
};

/* table D_089BAA94 */
typedef struct Unk089CC01C : public Unk089BAB98, public Unk089BAA94_1C {
    Unk089CC01C(); /* inline: unk_task_new.h */
    /* func_0884D804 */ virtual ~Unk089CC01C();
    /* func_0884D25C */ virtual void vfunc_10();
    void func_0884D2F8();
#else
typedef struct Unk089CC01C {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
#endif
    /* 0x1C */ int unk1C; /* 0: none; 1, 2: the two directions */
    /* 0x20 */ int unk20; /* layer */
    /* 0x24 */ short unk24; /* number of frames */
    /* 0x26 */ short unk26; /* frame */
    /* 0x28 */ signed char unk28;
    /* 0x29 */ unsigned char unk29; /* alpha at one end */
    /* 0x2A */ unsigned char unk2A; /* alpha at the other end */
    char pad2B[0x1];
    /* 0x2C */ unsigned char unk2C; /* color */
    /* 0x2D */ unsigned char unk2D;
    /* 0x2E */ unsigned char unk2E;
    /* 0x2F */ unsigned char unk2F; /* alpha */
    /* 0x30 */ int unk30; /* unk1C, kept while the fade is stopped */
} Unk089CC01C;
#ifdef __cplusplus
UNK_TASK_ONLY(Unk089BAA94_1C, Unk089CC01C, D_089CC01C)
#endif

/* Object of D_09A44C5C: the quest, task of kind 11 (functions in game_task.ovl); 0x70 bytes */
#ifdef __cplusplus
struct Unk09A44C5C;
extern "C" Unk09A44C5C *D_09A44C5C;
struct Unk089BAC6C_1C {
    Unk089BAC6C_1C();
    ~Unk089BAC6C_1C();
};

/* table D_089BAC6C */
typedef struct Unk09A44C5C : public Unk089BAB98, public Unk089BAC6C_1C {
    Unk09A44C5C(); /* func_088B97BC */
    /* func_088B9884 */ virtual ~Unk09A44C5C();
    /* func_088B9910 */ virtual void vfunc_0C();
    /* func_088B996C */ virtual void vfunc_10();
    void func_09A5F280_game_task();
    void func_09A5F768_game_task();
    void func_09A60198_game_task();
    void func_09A609D8_game_task();
    void func_09A60D80_game_task();
    void func_09A61180_game_task();
    void func_09A616A8_game_task();
    void func_09A61818_game_task();
    void func_09A61A98_game_task();
    void func_09A61B78_game_task();
    void func_09A62300_game_task();
    void func_09A62640_game_task();
    void func_09A626B8_game_task();
    void func_09A627C8_game_task();
    void func_09A627F8_game_task();
    int func_09A62878_game_task();
    int func_09A62C10_game_task();
    void func_09A62E70_game_task(int);
    void func_09A62EF0_game_task();
    unsigned char func_09A62F50_game_task();
    void func_09A63090_game_task();
    char *func_09A630D0_game_task(int);
    char *func_09A63118_game_task(int, unsigned short);
    char *func_09A63188_game_task(unsigned short);
    char *func_09A63198_game_task(unsigned short);
    int func_09A631A8_game_task();
    void func_09A632B0_game_task();
    void func_09A63380_game_task();
    int func_09A636A8_game_task();
    int func_09A637B0_game_task();
    int func_09A63880_game_task();
    void func_09A63988_game_task();
    int func_09A63A28_game_task();
#else
typedef struct Unk09A44C5C {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
#endif
    /* 0x1C */ unsigned short unk1C; /* place of the player: area, position, angle */
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ unsigned short unk2C;
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34; /* step of the function that runs */
    /* 0x38 */ int unk38;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned char unk3E;
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    /* 0x4C */ struct Unk09A4F060_0_30 *unk4C;
    /* 0x50 */ void *unk50; /* a position */
    /* 0x54 */ int unk54; /* flags */
    /* 0x58 */ int unk58;
    /* 0x5C */ unsigned char unk5C;
    /* 0x5D */ unsigned char unk5D;
    /* 0x60 */ int unk60;
    /* 0x64 */ int unk64;
    /* 0x68 */ int unk68;
    /* 0x6C */ unsigned char unk6C;
} Unk09A44C5C;
#ifdef __cplusplus
UNK_TASK_ONLY(Unk089BAC6C_1C, Unk09A44C5C, D_09A44C5C)
#endif

typedef struct Unk09A0FDC4_50 {
    /* 0x0 */ unsigned char unk0[6];
    char pad6[0x2];
} Unk09A0FDC4_50;

/* Object of D_09A0FDC4: the lobby, task of kind 10 (functions in lobby_task.ovl); 0x78 bytes */
#ifdef __cplusplus
struct Unk09A0FDC4;
extern "C" Unk09A0FDC4 *D_09A0FDC4;
struct Unk089BABF8_1C {
    Unk089BABF8_1C();
    ~Unk089BABF8_1C();
};

/* table D_089BABF8 */
typedef struct Unk09A0FDC4 : public Unk089BAB98, public Unk089BABF8_1C {
    Unk09A0FDC4(); /* func_088A6FEC */
    /* func_088A7090 */ virtual ~Unk09A0FDC4();
    /* func_088A713C */ virtual void vfunc_10();
#else
typedef struct Unk09A0FDC4 {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
#endif
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20; /* flags */
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
#ifdef __cplusplus
    /* 0x2C */ void (Unk09A0FDC4::*unk2C)(); /* a C++ pointer to member: the function that runs, called by func_09A6C148_lobby_task */
#else
    /* 0x2C */ int unk2C[3]; /* a C++ pointer to member: the function that runs, called by func_09A6C148_lobby_task */
#endif
    /* 0x38 */ signed char unk38;
    /* 0x39 */ signed char unk39; /* cursor */
    /* 0x3A */ unsigned char unk3A; /* 1: the switch of the wireless network is on */
    /* 0x3C */ unsigned short unk3C; /* place of the player: area, position, angle */
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    /* 0x48 */ float unk48;
    /* 0x4C */ unsigned short unk4C;
    char pad4E[0x2];
    /* 0x50 */ Unk09A0FDC4_50 unk50[4]; /* addresses of the consoles of the four players */
    /* 0x70 */ unsigned char unk70;
    /* 0x71 */ unsigned char unk71;
    /* 0x72 */ unsigned char unk72;
    /* 0x73 */ unsigned char unk73;
    /* 0x74 */ unsigned char unk74;
    /* 0x75 */ unsigned char unk75;
    /* 0x76 */ unsigned char unk76;
#ifdef __cplusplus
    void func_09A6BFA8_lobby_task();
    void func_09A6C148_lobby_task();
    void func_09A6C180_lobby_task();
    void func_09A6C328_lobby_task(int);
    void func_09A6C668_lobby_task();
    void func_09A6CF80_lobby_task();
    void func_09A6D540_lobby_task();
    void func_09A6D7E0_lobby_task();
    void func_09A6DDD0_lobby_task();
    void func_09A6EB98_lobby_task();
    void func_09A6F538_lobby_task();
    void func_09A6F670_lobby_task();
    void func_09A6F7E8_lobby_task();
    void func_09A6FB20_lobby_task();
    void func_09A6FDB8_lobby_task();
    void func_09A70730_lobby_task();
    void func_09A711C8_lobby_task();
    void func_09A71338_lobby_task();
    void func_09A71740_lobby_task();
    void func_09A71A10_lobby_task();
    void func_09A71E90_lobby_task();
    void func_09A723C8_lobby_task();
    void func_09A72690_lobby_task();
    void func_09A728E8_lobby_task();
    void func_09A72A80_lobby_task();
    void func_09A72BD8_lobby_task();
    void func_09A72DA0_lobby_task();
    void func_09A730A8_lobby_task();
    void func_09A733B0_lobby_task();
    void func_09A73660_lobby_task();
    void func_09A73CF0_lobby_task();
    void func_09A74330_lobby_task();
    void func_09A747F0_lobby_task();
    void func_09A74C28_lobby_task();
    void func_09A74DF0_lobby_task();
    void func_09A755A8_lobby_task();
    void func_09A75EA0_lobby_task();
    void func_09A76758_lobby_task();
    void func_09A76878_lobby_task();
    void func_09A76998_lobby_task();
    void func_09A76AB8_lobby_task();
    void func_09A77168_lobby_task();
    void func_09A77450_lobby_task();
    void func_09A77938_lobby_task();
    void func_09A77DD0_lobby_task();
    void func_09A77F68_lobby_task();
    unsigned char func_09A78500_lobby_task();
    void func_09A78508_lobby_task();
    void func_09A78518_lobby_task();
    void func_09A789D0_lobby_task(int);
    void func_09A789F8_lobby_task();
    void func_09A78A10_lobby_task();
    void func_09A78A20_lobby_task();
    void func_09A78A30_lobby_task();
    void func_09A78A40_lobby_task();
    void func_09A78A50_lobby_task(signed char);
    void func_09A78A98_lobby_task();
    void func_09A78AA8_lobby_task();
    void func_09A78AB8_lobby_task();
    void func_09A78AC8_lobby_task();
    void func_09A78AD8_lobby_task();
    void func_09A78AE8_lobby_task();
    void func_09A78AF8_lobby_task();
    void func_09A78B08_lobby_task();
    void func_09A78B18_lobby_task();
    void func_09A78B28_lobby_task();
    int func_09A78B38_lobby_task();
    int func_09A78CE0_lobby_task();
    void func_09A78E80_lobby_task();
    void func_09A78F30_lobby_task(signed char);
    void func_09A79198_lobby_task(unsigned short);
    void func_09A79338_lobby_task();
    unsigned char func_09A794C8_lobby_task();
    void func_09A79520_lobby_task();
    void func_09A795C8_lobby_task();
    void func_09A796B0_lobby_task();
    void func_09A79778_lobby_task();
    void func_09A798C0_lobby_task();
#endif
} Unk09A0FDC4;
#ifdef __cplusplus
UNK_TASK_ONLY(Unk089BABF8_1C, Unk09A0FDC4, D_09A0FDC4)
#endif

#ifdef __cplusplus
/* table D_089BAAF4; task of kind 1; 0x20 bytes */
struct Unk089BAAF4 : public Unk089BAB98 {
    Unk089BAAF4(); /* func_0885A994 */
    /* func_0885AA20 */ virtual ~Unk089BAAF4();
    /* func_0885AA7C */ virtual void vfunc_10();
    void func_0885AAEC();
    void func_0885AC8C();
    /* 0x1C */ int unk1C; /* step of the function that runs */
};

/* table D_089BAC80; task of kind 2, most functions in demo_task.ovl; 0x30 bytes */
struct Unk089BAC80 : public Unk089BAB98 {
    Unk089BAC80(); /* func_088B9B0C */
    /* func_088B9B9C */ virtual ~Unk089BAC80();
    /* func_088B9BF8 */ virtual void vfunc_10();
    void func_09A5F280_demo_task();
    void func_09A5F420_demo_task();
    void func_09A5F670_demo_task();
    void func_09A5F860_demo_task();
    void func_09A5FB10_demo_task();
    void func_09A5FD88_demo_task();
    void func_09A60058_demo_task();
    void func_09A60258_demo_task();
    void func_09A60578_demo_task();
    void func_09A60590_demo_task();
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ unsigned char unk28;
    char pad29[0x3];
    /* 0x2C */ int unk2C;
};

/* table D_089BAB84; task of kind 3, functions in demo_task.ovl too; 0x24 bytes */
struct Unk089BAB84 : public Unk089BAB98 {
    Unk089BAB84(); /* func_0887F464 */
    /* func_0887F4F0 */ virtual ~Unk089BAB84();
    /* func_0887F54C */ virtual void vfunc_10();
    void func_09A613D0_demo_task();
    void func_09A61530_demo_task();
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20; /* frames left */
};

struct Unk089BAEFC;
struct UnkObj_A;
struct Unk089BAD98_DF80;
struct Unk089CC438_390;
struct Unk089CC438_4C0;
struct Unk089CC438_47D4;
struct Unk089CC438_4A0;

/* table D_089BAA80; task of kind 4, functions in edit_task.ovl; 0xA0 bytes */
struct Unk089BAA80 : public Unk089BAB98 {
    Unk089BAA80(); /* func_0884D06C */
    /* func_0884D0FC */ virtual ~Unk089BAA80();
    /* func_0884D158 */ virtual void vfunc_10();
    void func_09A5F280_edit_task();
    void func_09A5F6E0_edit_task();
    void func_09A5FA80_edit_task();
    void func_09A60190_edit_task();
    void func_09A60F50_edit_task();
    int func_09A61030_edit_task(int, int, int, int);
    int func_09A610C8_edit_task(int, int, int, int);
    void func_09A61150_edit_task(UnkObj_A *, short, short);
    void func_09A612F8_edit_task();
    void func_09A61380_edit_task();
    void func_09A61600_edit_task();
    void func_09A61948_edit_task();
    int func_09A61C10_edit_task();
    void func_09A61DD8_edit_task(int);
    void func_09A61E28_edit_task(unsigned char);
    void func_09A62D60_edit_task(short, short, char *, short);
    void func_09A62DF0_edit_task();
    void func_09A63568_edit_task();
    void func_09A64000_edit_task(Unk089CC438_390 *, int);
    void func_09A64080_edit_task(Unk089CC438_390 *, int);
    void func_09A64170_edit_task(Unk089CC438_4C0 *, Unk089CC438_4C0 *, int);
    void func_09A64248_edit_task(Unk089CC438_4C0 *, int, int, int, int);
    void func_09A64580_edit_task(Unk089CC438_4C0 *, Unk089CC438_4C0 *, unsigned short *, Unk089CC438_4A0 *, unsigned short);
    void func_09A64600_edit_task(Unk089CC438_4C0 *, int);
    void func_09A64688_edit_task(struct Unk09A44C60_954 *);
    void func_09A64718_edit_task(Unk089CC438_47D4 *, unsigned short *, Unk089CC438_4A0 *, struct Unk09A44C60_954 *);
    void func_09A64920_edit_task(struct Unk089CC438_4A58 *, struct Unk09A44C60_954_3784 *);
    void func_09A64A40_edit_task(struct Unk089CC438_4A58 *, struct Unk09A44C60_954_3784 *);
    void func_09A64B30_edit_task(struct Unk089CC438_4A58_150 *, struct Unk089CC438_4A58_150 *);
    void func_09A64BC8_edit_task(struct Unk089CC438_696F4 *, struct Unk09A44C60_954_368C *);
    void func_09A64D90_edit_task(struct Unk089CC438_696FC *, struct Unk09A44C60_954_368C_8 *);
    void func_09A64EB0_edit_task(struct Unk089CC438_6A238 *, struct Unk09A44C60_954_13748 *);
    void func_09A651A0_edit_task(unsigned char *, unsigned char *, unsigned char *);
    void func_09A65258_edit_task();
    void func_09A65430_edit_task();
    int func_09A654F8_edit_task();
    void func_09A65810_edit_task();
    void func_09A65D08_edit_task();
    unsigned char func_09A660C8_edit_task(unsigned short *);
    void func_09A66100_edit_task();
    void func_09A662B0_edit_task();
    unsigned short func_09A66368_edit_task(unsigned short);
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20; /* line of the menu */
    /* 0x24 */ unsigned char unk24; /* choice of a color: the line and the column */
    /* 0x25 */ unsigned char unk25;
    /* 0x26 */ unsigned char unk26; /* frames left */
    /* 0x27 */ unsigned char unk27;
    /* 0x28 */ unsigned char unk28;
    /* 0x29 */ unsigned char unk29; /* answer: 1 yes */
    char pad2A[0x2];
    /* 0x2C */ int unk2C; /* the color before the choice */
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    char pad3A[0x6];
    /* 0x40 */ Vec unk40; /* the camera, from and to */
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Unk089BAEFC *unk60[2]; /* the two characters */
    char pad68[0x4];
    /* 0x6C */ unsigned short unk6C[9]; /* the name typed */
    /* 0x7E */ unsigned short unk7E[9]; /* the name */
    /* 0x90 */ unsigned char unk90;
    char pad91[0xF];
};

/* table D_089BAA6C; task of kind 5, functions in cont_task.ovl; 0x24 bytes */
struct Unk089BAA6C : public Unk089BAB98 {
    Unk089BAA6C(); /* func_0884AF84 */
    /* func_0884B058 */ virtual ~Unk089BAA6C();
    /* func_0884B0B4 */ virtual void vfunc_10();
    void func_09A5F280_cont_task();
    void func_09A5F8B0_cont_task();
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20;
};

/* table D_089BAC0C; task of kind 6, functions in option_task.ovl; 0x3C bytes */
struct Unk089BAC0C : public Unk089BAB98 {
    Unk089BAC0C(); /* func_088B8374 */
    /* func_088B8404 */ virtual ~Unk089BAC0C();
    /* func_088B8460 */ virtual void vfunc_10();
    void func_09A5F280_option_task();
    void func_09A5FB60_option_task(int, int);
    void func_09A5FD10_option_task();
    void func_09A5FD90_option_task();
    void func_09A5FE00_option_task();
    void func_09A601D8_option_task();
    void func_09A60308_option_task();
    unsigned char func_09A60448_option_task();
    int func_09A604A0_option_task();
    void func_09A604F0_option_task(int, int, int, signed char);
    /* 0x1C */ int unk1C; /* step of func_09A5F280 */
    /* 0x20 */ int unk20; /* line of the menu */
    /* 0x24 */ int unk24;
    /* 0x28 */ signed char unk28[7]; /* the options before the changes */
    /* 0x2F */ unsigned char unk2F;
    /* 0x30 */ unsigned char unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
};

/* table D_089BAC94; task of kind 7, functions in gallery_task.ovl; 0x64 bytes */
struct Unk089BAC94 : public Unk089BAB98 {
    Unk089BAC94(); /* func_088B9DA8 */
    /* func_088B9E34 */ virtual ~Unk089BAC94();
    /* func_088B9E90 */ virtual void vfunc_10();
    void func_09A5F280_gallery_task();
    void func_09A5F500_gallery_task();
    void func_09A601B8_gallery_task();
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ signed char unk20;
    /* 0x21 */ signed char unk21;
    /* 0x22 */ signed char unk22[0x3D];
    /* 0x5F */ signed char unk5F;
    /* 0x60 */ signed char unk60;
};

/* table D_089BACA8; task of kind 8, functions in download_task.ovl; 0x68 bytes */
struct Unk089BACA8 : public Unk089BAB98 {
    Unk089BACA8(); /* func_088BA0BC */
    /* func_088BA148 */ virtual ~Unk089BACA8();
    /* func_088BA1A4 */ virtual void vfunc_10();
    void func_09A96768_download_task();
    int func_09A96FC0_download_task();
    void func_09A974B8_download_task();
    void func_09A97650_download_task();
    void func_09A98160_download_task(int);
    void func_09A98288_download_task();
    /* 0x1C */ int unk1C; /* step of func_09A96768 */
    /* 0x20 */ int unk20; /* step of the question */
    /* 0x24 */ unsigned char unk24; /* answer: 1 yes */
    /* 0x28 */ int unk28; /* memory asked while the network modules are loaded */
    /* 0x2C */ int unk2C; /* thread that loads or unloads them */
    /* 0x30 */ unsigned char unk30; /* 1: it has finished */
    /* 0x34 */ int unk34; /* 0: it loads, else it unloads */
    /* 0x38 */ char *unk38; /* display list */
    /* 0x3C */ short unk3C; /* opacity of the black cover */
    /* 0x40 */ int unk40; /* step of func_09A96FC0 */
    /* 0x44 */ int unk44[8]; /* items received, by kind */
    /* 0x64 */ unsigned char unk64; /* 1: at least one */
};

/* a file of the installed data */
struct Unk089BAEB4_6C0 {
    /* 0x0 */ long long unk0; /* size */
    /* 0x8 */ char unk8[16]; /* name */
};

/* sizes asked to the savedata utility (sizeInfo of its parameters) */
struct Unk089BAEB4_684 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4; /* number of files */
    /* 0x8 */ Unk089BAEB4_6C0 *unk8;
    /* 0xC */ Unk089BAEB4_6C0 *unkC;
    char pad10[0x14];
    /* 0x24 */ int unk24; /* space missing */
    char pad28[0x8];
    /* 0x30 */ int unk30; /* space missing when the files are replaced */
    char pad34[0x8];
};

/* table D_089BAEB4; task of kind 9, functions in install_task.ovl; 0x129B0 bytes */
struct Unk089BAEB4 : public Unk089BAB98 {
    Unk089BAEB4(); /* func_089038C4 */
    /* func_08903950 */ virtual ~Unk089BAEB4();
    /* func_089039AC */ virtual void vfunc_10();
    void func_09A5F280_install_task();
    int func_09A5FAB8_install_task();
    void func_09A611E8_install_task();
    void func_09A611F0_install_task();
    void func_09A61260_install_task();
    void func_09A61480_install_task(int, int, int, int, unsigned char, unsigned char, unsigned char);
    void func_09A618E8_install_task(int, int, int);
    /* 0x1C */ int unk1C; /* step of func_09A5F280 */
    /* 0x20 */ int unk20; /* step of func_09A5FAB8 */
    /* 0x24 */ SceUtilitySavedataParam unk24;
    char pad624[0x4];
    /* 0x628 */ char *unk628; /* the pictures of the savedata */
    /* 0x62C */ char *unk62C;
    /* 0x630 */ char *unk630[2]; /* 0x370000 bytes each: one is read while the other is written */
    /* 0x638 */ unsigned short unk638; /* file read */
    /* 0x63C */ int unk63C;
    /* 0x640 */ char *unk640;
    /* 0x644 */ int unk644;
    /* 0x648 */ unsigned short unk648;
    /* 0x64C */ int unk64C; /* page of the explanation */
    /* 0x650 */ unsigned char unk650; /* answer: 1 yes */
    /* 0x654 */ unsigned int unk654; /* bytes to copy */
    /* 0x658 */ unsigned int unk658; /* bytes copied */
    /* 0x65C */ int unk65C;
    /* 0x660 */ int unk660;
    char pad664[0x4];
    /* 0x668 */ unsigned long long unk668; /* system times */
    /* 0x670 */ unsigned long long unk670;
    /* 0x678 */ unsigned char unk678; /* the copy is finished */
    /* 0x679 */ unsigned char unk679;
    /* 0x67A */ unsigned char unk67A;
    /* 0x67C */ int unk67C;
    /* 0x680 */ int unk680;
    /* 0x684 */ Unk089BAEB4_684 unk684;
    /* 0x6C0 */ Unk089BAEB4_6C0 unk6C0[200];
    /* 0x1980 */ int unk1980;
    char pad1984[0xC];
    /* 0x1990 */ char unk1990[0x11000];
    /* 0x12990 */ signed char unk12990;
    /* 0x12994 */ int unk12994; /* number of files */
    /* 0x12998 */ unsigned long long unk12998;
    /* 0x129A0 */ int unk129A0;
    /* 0x129A4 */ int unk129A4;
    char pad129A8[0x8];
};

struct Unk089BAD98;
extern "C" Unk089BAD98 *D_09A4F068;
struct Unk089BAD98_1C {
    Unk089BAD98_1C();
    ~Unk089BAD98_1C();
};

/* address of a console, as the network gives it */
typedef struct Unk089BAD98_A5 {
    /* 0x0 */ char unk0[6];
    /* 0x6 */ char unk6[2];
} Unk089BAD98_A5;

/* table D_089BAD98; task of kind 13, functions in arcade_task.ovl; 0x218 bytes */
struct Unk089BAD98 : public Unk089BAB98, public Unk089BAD98_1C {
    Unk089BAD98(); /* func_088CC568 */
    /* func_088CC604 */ virtual ~Unk089BAD98();
    /* func_088CC678 */ virtual void vfunc_10();
    void func_09A5F280_arcade_task();
    void func_09A5F6C0_arcade_task();
    void func_09A5FE58_arcade_task();
    void func_09A60710_arcade_task();
    void func_09A61180_arcade_task();
    void func_09A61820_arcade_task();
    void func_09A62C98_arcade_task();
    void func_09A638E0_arcade_task();
    void func_09A64558_arcade_task();
    void func_09A65150_arcade_task();
    void func_09A66218_arcade_task();
    void func_09A66C38_arcade_task();
    void func_09A674E0_arcade_task();
    void func_09A67BA0_arcade_task();
    void func_09A67DD0_arcade_task();
    void func_09A691C8_arcade_task(signed char, int);
    void func_09A693F8_arcade_task(signed char);
    void func_09A69710_arcade_task(signed char);
    void func_09A69A78_arcade_task(signed char);
    void func_09A69D38_arcade_task();
    void func_09A6A088_arcade_task();
    void func_09A6A470_arcade_task(int, signed char);
    void func_09A6A790_arcade_task(int, signed char);
    void func_09A6A880_arcade_task(int);
    void func_09A6AD40_arcade_task(signed char, signed char);
    void func_09A6AE90_arcade_task(signed char);
    void func_09A6AF68_arcade_task();
    void func_09A6AFE0_arcade_task(unsigned char);
    int func_09A6B100_arcade_task();
    int func_09A6B150_arcade_task(signed char);
    void func_09A6B390_arcade_task();
    void func_09A6B3F8_arcade_task();
    void func_09A6B490_arcade_task();
    void func_09A6B4B0_arcade_task();
    void func_09A6B6B8_arcade_task(int, int);
    void func_09A6B790_arcade_task(unsigned char);
    void func_09A6BDF8_arcade_task();
    void func_09A6BE68_arcade_task();
    void func_09A6C048_arcade_task(unsigned short, signed char);
    void func_09A6C3B0_arcade_task();
    void func_09A6C420_arcade_task();
    void func_09A6C770_arcade_task(short, short);
    void func_09A6CA08_arcade_task();
    void func_09A6CA70_arcade_task(char *);
    void func_09A6CAD0_arcade_task(char *, unsigned char);
    void func_09A6CB40_arcade_task(char *, int);
    void func_09A6CC38_arcade_task();
    void func_09A6CEB0_arcade_task(char *);
    void func_09A6CF20_arcade_task();
    void func_09A6CFF0_arcade_task();
    void func_09A6D148_arcade_task();
    void func_09A6D600_arcade_task();
    void func_09A6D748_arcade_task();
    int func_09A6D818_arcade_task();
    void func_09A6DA80_arcade_task();
    void func_09A6DC80_arcade_task(int, int, int, int, int, unsigned short *);
    void func_09A6DDD8_arcade_task();
    struct Unk09A87D08_r *func_09A6DE38_arcade_task(unsigned short);
    char *func_09A6DF00_arcade_task(unsigned short);
    Unk089BAD98_DF80 * func_09A6DF80_arcade_task(unsigned short);
    char *func_09A6DFD0_arcade_task(char *, struct Unk09A87D08_r *);
    char *func_09A6DFE0_arcade_task(unsigned short, int);
    char *func_09A6E040_arcade_task(char *, struct Unk09A87D08_r *, int);
    char *func_09A6E080_arcade_task(unsigned short);
    char *func_09A6E118_arcade_task(unsigned short, int);
    char *func_09A6E1B8_arcade_task(unsigned char);
    void func_09A6E220_arcade_task(int);
    char *func_09A6E290_arcade_task(int);
    char *func_09A6E2D8_arcade_task(int, unsigned short);
    char *func_09A6E348_arcade_task(unsigned short);
    char pad1C[0x70];
    /* 0x8C */ signed char unk8C; /* step of the function that runs */
    /* 0x8D */ signed char unk8D; /* next step */
    /* 0x8E */ signed char unk8E;
    /* 0x90 */ int unk90; /* angle of the character shown */
    /* 0x94 */ signed char unk94;
    /* 0x95 */ signed char unk95;
    /* 0x96 */ signed char unk96; /* lines of the menus */
    /* 0x97 */ signed char unk97;
    /* 0x98 */ signed char unk98;
    /* 0x99 */ signed char unk99;
    /* 0x9A */ signed char unk9A; /* character chosen, and the one before */
    /* 0x9B */ signed char unk9B;
    /* 0x9C */ signed char unk9C; /* place in the list unkD0 */
    /* 0x9D */ unsigned char unk9D; /* answer: 1 yes */
    /* 0x9E */ unsigned short unk9E; /* quest */
    /* 0xA0 */ unsigned char unkA0;
    /* 0xA1 */ unsigned char unkA1;
    /* 0xA2 */ unsigned char unkA2; /* 1: the game follows, 0: the lobby */
    /* 0xA3 */ signed char unkA3;
    /* 0xA4 */ signed char unkA4;
    /* 0xA5 */ Unk089BAD98_A5 unkA5;
    /* 0xAD */ unsigned char unkAD;
    /* 0xB0 */ int unkB0;
    /* 0xB4 */ unsigned char unkB4[6]; /* what the save held before: its fields 0x24E and 0x244-0x24D */
    /* 0xBA */ short unkBA;
    /* 0xBC */ signed char unkBC;
    /* 0xBD */ signed char unkBD;
    /* 0xBE */ signed char unkBE;
    /* 0xBF */ signed char unkBF;
    /* 0xC0 */ signed char unkC0;
    /* 0xC1 */ signed char unkC1;
    /* 0xC2 */ signed char unkC2;
    /* 0xC3 */ signed char unkC3;
    /* 0xC4 */ unsigned char unkC4; /* 1: a character is loading */
    /* 0xC8 */ int unkC8;
    /* 0xCC */ unsigned char unkCC;
    /* 0xD0 */ unsigned short *unkD0; /* list of quests shown, and its length */
    /* 0xD4 */ int unkD4;
    /* 0xD8 */ int unkD8;
    /* 0xDC */ unsigned short unkDC; /* message */
    /* 0xE0 */ int unkE0; /* frames left */
    /* 0xE4 */ int unkE4; /* error */
    /* 0xE8 */ signed char unkE8; /* number of players, less one */
    /* 0xEC */ int unkEC; /* line of the menu */
    /* 0xF0 */ int unkF0; /* digit of the password */
    /* 0xF4 */ unsigned char unkF4; /* 1: with a password */
    /* 0xF5 */ char unkF5[0x12]; /* the password */
    /* 0x107 */ char unk107[0x12]; /* the password before the changes */
    /* 0x11A */ unsigned short unk11A[7]; /* the lists of quests, by kind; their lengths follow */
    /* 0x128 */ unsigned short unk128[11];
    /* 0x13E */ unsigned short unk13E[10];
    /* 0x152 */ unsigned short unk152[5];
    /* 0x15C */ unsigned short unk15C[8];
    /* 0x16C */ unsigned short unk16C[6];
    /* 0x178 */ unsigned short unk178[14]; /* quests of the save */
    /* 0x194 */ short unk194;
    /* 0x196 */ short unk196;
    /* 0x198 */ short unk198;
    /* 0x19A */ short unk19A;
    /* 0x19C */ short unk19C;
    /* 0x19E */ short unk19E;
    /* 0x1A0 */ short unk1A0; /* number of quests of the save */
    /* 0x1A2 */ signed char unk1A2;
    /* 0x1A4 */ char *unk1A4[14]; /* their records */
    /* 0x1DC */ char *unk1DC[14]; /* their files */
    /* 0x214 */ unsigned char unk214;
};

UNK_TASK_ONLY(Unk089BAD98_1C, Unk089BAD98, D_09A4F068)

/* table D_089BAEC8; task of kind 14, functions in movie_task.ovl; 0x20 bytes */
struct Unk089BAEC8 : public Unk089BAB98 {
    Unk089BAEC8(); /* func_08906744 */
    /* func_089067D0 */ virtual ~Unk089BAEC8();
    /* func_0890682C */ virtual void vfunc_10();
    void func_09A5F280_movie_task();
    void func_09A5F380_movie_task();
    void func_09A5F580_movie_task();
    /* 0x1C */ int unk1C; /* step of the function that runs */
};
#endif

#endif
