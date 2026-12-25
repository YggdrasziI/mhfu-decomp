/* unit_09AA7FD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7FD0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B236A0_lobby_task[];
extern u16 D_09B04EFC_lobby_task;
extern u16 D_09B04EFE_lobby_task;
extern u16 D_09B04F00_lobby_task;
extern u16 D_09B04F10_lobby_task;
extern u16 D_09B04F12_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);

void func_09AA7FD0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    char *fmt;

    switch (o->unk25) {
    case 0:
        break;
    case 1:
        if (e->unk8 == 2) {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EFC_lobby_task);
        } else if (e->unkE == 0) {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F00_lobby_task);
        } else {
            fmt = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EFE_lobby_task);
            sprintf(D_09B236A0_lobby_task, fmt, e->unkE);
            o->unk8 = D_09B236A0_lobby_task;
        }
        break;
    case 2:
        if (e->unk8 == 2) {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F10_lobby_task);
        } else if (e->unkE == 0) {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F12_lobby_task);
        } else {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F10_lobby_task);
        }
        break;
    }
}
