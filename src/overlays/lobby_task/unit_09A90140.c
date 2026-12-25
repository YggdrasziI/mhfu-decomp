/* unit_09A90140: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90140_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ char padD[1];
    /* 0x0E */ s8 unkE;
    /* 0x0F */ s8 unkF;
    /* 0x10 */ u16 unk10;
} List;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;

extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A9F480_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);

/* Draws the help window of the current step. */
void func_09A90140_lobby_task(Unk09B22D70_A780 *self) {
    List *list = (List *)(&D_09B22D70_lobby_task->unk2C);
    s32 n;

    list->unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, list->unk10);
    n = func_09A9F480_lobby_task(D_09B22D70_lobby_task, list->unk10);
    switch (*(s8 *)self) {
    case 9:
        func_0883095C(D_089CBBEC, 0, 0, 4, 0);
        break;
    case 2:
    case 8:
    case 10:
    case 16:
        list->unkE = func_0883095C(D_089CBBEC, list->unk4, list->unk8, n, list->unkC);
        break;
    }
}
