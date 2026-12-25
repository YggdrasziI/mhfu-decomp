/* unit_09A940A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940A8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Builds the message text: the '#' of the text is replaced by the name of the selected item. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    /* 0x0 */ u16 id;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B23950_lobby_task[];
extern char D_09B04D18_lobby_task[];
extern char D_09B04D20_lobby_task[];

extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A9F480_lobby_task(Unk09B22D70 *, u16);
extern int strcpy(char *, char *);
extern int strcat(char *, char *);
extern char *strrchr(char *, s32);
extern char *func_08851528(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);

void func_09A940A8_lobby_task(Unk09B22D70_12B58 *arg0) {
    char *m = (char *)&D_09B22D70_lobby_task->unk2C;
    s32 w;
    u16 id;
    char *p;

    *(char **)(m + 4) = func_09A9F420_lobby_task(D_09B22D70_lobby_task, *(u16 *)(m + 0x10));
    w = func_09A9F480_lobby_task(D_09B22D70_lobby_task, *(u16 *)(m + 0x10));
    id = ((Ent *)((char *)arg0 + 0x10))[arg0->unk2].id;
    strcpy(D_09B23950_lobby_task, D_09B04D18_lobby_task);
    strcat(D_09B23950_lobby_task, *(char **)(m + 4));
    strcpy(D_09B23950_lobby_task, *(char **)(m + 4));
    p = strrchr(D_09B23950_lobby_task, '#');
    if (p != 0) {
        sprintf(p, D_09B04D20_lobby_task, func_08851528(D_089CC438, id));
        strcat(D_09B23950_lobby_task, strrchr(*(char **)(m + 4), '#') + 1);
    }
    *(s8 *)(m + 0xE) = func_0883095C(D_089CBBEC, D_09B23950_lobby_task, -1, w, *(s8 *)(m + 0xC));
}
