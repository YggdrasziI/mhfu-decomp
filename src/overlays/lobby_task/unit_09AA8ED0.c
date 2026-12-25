/* unit_09AA8ED0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8ED0_lobby_task.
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
typedef float f32;

extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F16_lobby_task;
extern u16 D_09B04EC6_lobby_task;

extern void func_0885E9F8(Unk08A62C54 *, char *, s32);
extern s32 func_0885DD9C(Unk08A62C54 *, u8 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09AA8ED0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    o->unk29 = 5;
    o->unk36 = 0;
    o->unk5E.unk0 = o->unk52.unk0;
    o->unk5E.unk1 = o->unk52.unk1;
    o->unk5E.unk2 = o->unk52.unk2;
    o->unk5E.unk4 = o->unk52.unk4;
    o->unk5E.unk6 = o->unk52.unk6;
    func_0885E9F8(D_08A62C54, (char *)&o->unk5E, e->unkE);
    o->unk2A = 0;
    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F16_lobby_task);
    if ((u8)func_0885DD9C(D_08A62C54, (u8 *)&o->unk5E) == 0) {
        o->unk2A = 1;
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
    }
}
