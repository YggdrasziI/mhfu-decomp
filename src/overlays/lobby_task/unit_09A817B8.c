/* unit_09A817B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A817B8_lobby_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC588[];
extern char D_09B04160_lobby_task[];
extern u16 D_09B041C8_lobby_task;
extern u16 D_09B041CA_lobby_task;
extern u16 D_09B041CC_lobby_task;
extern u16 D_09B041CE_lobby_task;
extern char D_09B041E0_lobby_task[];

extern int sprintf(char *, char *, ...);
extern int strcat(char *, char *);
extern int strcpy(char *, char *);
extern char *strrchr(char *, s32);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s16 func_08853064(Unk089CC438 *, char *, s16, s16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09A81968_lobby_task(char *);

typedef struct Item {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 unk4[3];
} Item;

/* Draws the help window: the text of the selected item, with its price put in place of the '$'. */
void func_09A817B8_lobby_task(char *self) {
    char buf[0x180];
    char *p;
    char *name;
    s32 total;

    if (*(s8 *)(self + 0x23) == 0) {
        D_09B041CC_lobby_task = 0xF0;
    } else {
        D_09B041CC_lobby_task = 0xE0;
    }
    if (*(char **)(self + 0x8) != 0) {
        total = *(s32 *)(self + 0x44) * (*(Item **)(self + 0x10))[*(s32 *)(self + 0x40)].price;
        strcpy(buf, *(char **)(self + 0x8));
        p = strrchr(buf, '$');
        if (p != 0) {
            sprintf(p, D_09B041E0_lobby_task, total);
            strcat(buf, strrchr(*(char **)(self + 0x8), '$') + 1);
        }
        func_0882FC50(D_089CBBEC, &D_09B041C8_lobby_task, buf, 0xFF);
    } else {
        func_0882FC50(D_089CBBEC, &D_09B041C8_lobby_task, 0, 0xFF);
    }
    if (*(s32 *)(self + 0x4C) & 8) {
        name = func_0885151C(D_089CC438, D_089AC588[*(s8 *)(self + 0x28)]);
        func_088920A8(D_08A631A8,
                      (u16)func_08853064(D_089CC438, name, D_09B041C8_lobby_task + D_09B041CC_lobby_task - 8, 0xE),
                      (u16)(D_09B041CA_lobby_task + D_09B041CE_lobby_task - 0x16), D_09B04160_lobby_task, name);
    }
    func_09A81968_lobby_task(self);
}
