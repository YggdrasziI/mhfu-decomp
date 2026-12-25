/* unit_09AA8C80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8C80_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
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

extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B236A0_lobby_task[];
extern u16 D_09B04F02_lobby_task;
extern u16 D_09B04F04_lobby_task;
extern u16 D_09B04F06_lobby_task;
extern u16 D_09B04F08_lobby_task;
extern u16 D_09B04F0A_lobby_task;
extern u16 D_09B04F14_lobby_task;

extern s32 func_0885E748(Unk08A62C54 *, Unk089CC438_4C0 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);

void func_09AA8C80_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    s32 r;

    switch (o->unk25) {
    case 0:
        break;
    case 1:
        if (o->unk48 == 0) {
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F08_lobby_task);
            break;
        }
        switch (e->unkE) {
        case 0:
            r = func_0885E748(D_08A62C54, &o->unk52);
            sprintf(D_09B236A0_lobby_task, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F0A_lobby_task), r);
            o->unk8 = D_09B236A0_lobby_task;
            break;
        case 1:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F02_lobby_task);
            break;
        case 2:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F04_lobby_task);
            break;
        case 3:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F06_lobby_task);
            break;
        default:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F08_lobby_task);
            break;
        }
        break;
    case 2:
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F14_lobby_task);
        break;
    }
}
