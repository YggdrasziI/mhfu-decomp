/* unit_09A97748: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A97748_download_task.
 *
 * Services the page browser asks of the game: memory, sounds, save data.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Mgr {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(u16);
    virtual void v1C();
    virtual void v20(u16, s32, s32);
};

/* Arguments of the services; their meaning depends on the service. */
struct AllocArg {
    s32 size;
    s32 ptr;
};

struct FileArg {
    u16 id;
    s32 ptr;
};

struct QuestArg {
    s32 index;
    char *data;
    char *name;
    char *info;
};

/* Downloaded quest in the save data. */
struct Quest {
    char data[0x6800];
    char name[0x10];
};

struct Info {
    char unk0[0x28];
};

/* Save data buffer. */
struct Save {
    char unk0[0x10];
    char unk10[0x10];
    s32 flags;            /* 0x20 */
    char pad24[0x142300 - 0x24];
    Quest quest[1];       /* 0x142300 */
};

/* Save data manager. */
struct Store {
    char pad0[0x34];
    s32 result;           /* 0x34 */
    char pad38[0x94C - 0x38];
    Save *save;           /* 0x94C */
    char pad950[0x970 - 0x950];
    u8 busy;              /* 0x970 */
    u8 unk971;            /* 0x971 */
    char pad972[0x9B0 - 0x972];
    Info info[1];         /* 0x9B0 */
};

extern "C" {
extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern char *D_08A62D8C;
extern s32 **D_08A62D94;
extern char *D_08A631A0;
extern s32 D_09A0B540;
extern char *D_09A1FDDC;
extern Store *D_09A44C60;
extern s32 D_09BA4CF0_download_task;
extern s32 D_09BA4CF8_download_task[];
extern u8 D_09BA4D00_download_task;

extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, s32, u32);
extern int strcpy(char *, char *);
extern char *func_08851680(char *, u16);
extern void func_08882B58(char *, s32, s32);
extern void func_08882D20(char *, s32, s32);
extern s32 func_08883988(char *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08898694(s32, s32, s32);
extern void func_088987D4(s32, s32);
extern void func_088BF858(Store *, s32);
extern void func_088BFE54(Store *, s32);
extern void func_088BFEF8(Store *, char *);
extern s32 func_088C022C(Store *, Save *, s32);
extern void func_088C0468(Store *);

/* Copies the two option blocks of the game to the save data. */
static inline void save_options(Store *st) {
    memcpy(st->save, (char *)D_089CC438 + 0x6ADD8, 0xE);
    memcpy(st->save->unk10, (char *)D_089CC438 + 0x6ADE8, 0x14);
}

static inline void save_quest(Store *st, s32 index, char *data, char *name) {
    memcpy(st->save->quest[index].data, data, 0x6800);
    memset(st->save->quest[index].name, 0, 0x10);
    strcpy(st->save->quest[index].name, name);
}

static inline void save_flags(s32 flags) {
    D_09A44C60->save->flags |= flags;
    D_089CC438->unk6ADF8 |= flags;
}

void func_09A97748_download_task(s32 service, void *arg) {
    switch (service) {
    case 0:
        D_089CC434->v20(((FileArg *)arg)->id, ((FileArg *)arg)->ptr, -1);
        break;
    case 1:
        ((FileArg *)arg)->ptr = D_089CC434->v18(((FileArg *)arg)->id);
        break;
    case 2:
        if (((AllocArg *)arg)->size == 0) {
            ((AllocArg *)arg)->size = 4;
        }
        ((AllocArg *)arg)->ptr = func_08898694(D_09A0B540, 0x19, ((AllocArg *)arg)->size);
        break;
    case 3:
        func_088987D4(D_09A0B540, (s32)arg);
        break;
    case 0x4:
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        break;
    case 0x5:
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        break;
    case 0x6:
        func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
        break;
    case 0x1e:
        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        break;
    case 0x25:
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        break;
    case 0x22:
        func_08883988(D_08A62D8C, 1, 0x81, 0, 0, 0, 0, 0, 0);
        break;
    case 0x23:
        func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
        break;
    case 0x15:
        func_08883988(D_08A62D8C, 7, 0x0, 0, 0, 0, 0, 0, 0);
        break;
    case 0x16:
        func_08883988(D_08A62D8C, 7, 0x1, 0, 0, 0, 0, 0, 0);
        break;
    case 0x17:
        func_08883988(D_08A62D8C, 7, 0x2, 0, 0, 0, 0, 0, 0);
        break;
    case 0x28:
        func_08883988(D_08A62D8C, 7, 0xc, 0, 0, 0, 0, 0, 0);
        break;
    case 0x29:
        func_08883988(D_08A62D8C, 7, 0xd, 0, 0, 0, 0, 0, 0);
        break;
    case 0x2a:
        func_08883988(D_08A62D8C, 7, 0xe, 0, 0, 0, 0, 0, 0);
        break;
    case 0x2b:
        func_08883988(D_08A62D8C, 7, 0x10, 0, 0, 0, 0, 0, 0);
        break;
    case 0x2c:
        func_08883988(D_08A62D8C, 7, 0xf, 0, 0, 0, 0, 0, 0);
        break;
    case 0x18:
        func_08883988(D_08A62D8C, 7, 0x3, 0, 0, 0, 0, 0, 0);
        break;
    case 0x19:
        func_08883988(D_08A62D8C, 7, 0x4, 0, 0, 0, 0, 0, 0);
        break;
    case 0x1a:
        func_08883988(D_08A62D8C, 7, 0x5, 0, 0, 0, 0, 0, 0);
        break;
    case 0x1b:
        func_08883988(D_08A62D8C, 7, 0x6, 0, 0, 0, 0, 0, 0);
        break;
    case 0x1c:
        func_08883988(D_08A62D8C, 7, 0x7, 0, 0, 0, 0, 0, 0);
        break;
    case 0x1d:
        func_08883988(D_08A62D8C, 7, 0x8, 0, 0, 0, 0, 0, 0);
        break;
    case 7:
        *(s32 *)arg = D_09BA4CF0_download_task;
        break;
    case 8:
        ((s32 *)arg)[1] = D_09BA4CF8_download_task[*(s32 *)arg];
        break;
    case 9:
        memset(D_09A44C60->save, 0, 0x16A100);
        func_088BF858(D_09A44C60, 0);
        break;
    case 0xA:
        save_quest(D_09A44C60, ((QuestArg *)arg)->index, ((QuestArg *)arg)->data, ((QuestArg *)arg)->name);
        func_088C0468(D_09A44C60);
        func_088BF858(D_09A44C60, 1);
        break;
    case 0xB:
        save_options(D_09A44C60);
        save_quest(D_09A44C60, ((QuestArg *)arg)->index, ((QuestArg *)arg)->data, ((QuestArg *)arg)->name);
        func_088C0468(D_09A44C60);
        func_088BF858(D_09A44C60, 1);
        break;
    case 0xC:
        func_088BF858(D_09A44C60, 7);
        D_09BA4D00_download_task = 1;
        break;
    case 0xD:
        if (D_09A44C60->busy != 0) {
            *(s32 *)arg = 1;
        } else {
            D_09BA4D00_download_task = 0;
            ((s32 *)arg)[0] = 0;
            ((s32 *)arg)[1] = D_09A44C60->result;
        }
        break;
    case 0xE:
        if (func_088C022C(D_09A44C60, D_09A44C60->save, 1) != 0) {
            *(s32 *)arg = 1;
        } else {
            *(s32 *)arg = 0;
        }
        break;
    case 0xF:
        func_088BFE54(D_09A44C60, ((s32 *)arg)[1]);
        break;
    case 0x10:
        func_088BFEF8(D_09A44C60, func_08851680((char *)D_089CC438, 2));
        break;
    case 0x11:
        if (D_09A44C60->unk971 != 0) {
            *(s32 *)arg = 1;
        } else {
            *(s32 *)arg = 0;
        }
        break;
    case 0x12:
        ((QuestArg *)arg)->info = D_09A44C60->info[((QuestArg *)arg)->index].unk0;
        ((QuestArg *)arg)->name = D_09A44C60->save->quest[((QuestArg *)arg)->index].name;
        break;
    case 0x14:
        func_08882D20(D_08A62D8C, 0, 0x19FB);
        break;
    case 0x24:
        func_08882B58(D_08A62D8C, 0, 0x1E);
        break;
    case 0x1F:
        save_flags(*(s32 *)arg);
        func_088C0468(D_09A44C60);
        func_088BF858(D_09A44C60, 1);
        break;
    case 0x20:
        save_options(D_09A44C60);
        save_flags(*(s32 *)arg);
        func_088C0468(D_09A44C60);
        func_088BF858(D_09A44C60, 1);
        break;
    case 0x21:
        *(s32 *)arg = D_09A44C60->save->flags;
        break;
    case 0x26:
        if (*(u8 *)(D_09A1FDDC + 0xD) != 0) {
            *(s32 *)arg = 0;
        } else {
            *(s32 *)arg = 1;
        }
        break;
    case 0x27:
        *(s32 *)arg = *(s32 *)(D_08A631A0 + 0xF7A574);
        break;
    case 0x2D:
        *(s32 *)arg = (*D_08A62D94)[0x4C / 4];
        break;
    case 0x2E:
        func_088BF858(D_09A44C60, 1);
        break;
    }
}
}
