/* unit_09AA51F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA51F0_lobby_task.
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

extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EBC_lobby_task;
extern u16 D_09B04EBE_lobby_task;
extern u16 D_09B04EC6_lobby_task;
extern u16 D_09B04EDE_lobby_task;
extern u16 D_09B04EE0_lobby_task;
extern u16 D_09B04EE2_lobby_task;
extern u16 D_09B04EE4_lobby_task;
extern u16 D_09B04EE6_lobby_task;
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0885DD9C(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885E270(Unk08A62C54 *, s16, s32);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA5550_lobby_task(Unk09B23698 *);

void func_09AA51F0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u8 kind = e->unkA;

    if ((u8)func_09AA6678_lobby_task(o, kind, e->unkC) == 1) {
        switch (e->unkE) {
        case 1:
            if (func_0885E270(D_08A62C54, o->unk1C, 0x20)) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE2_lobby_task);
            } else {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 3:
            if (func_0885E270(D_08A62C54, o->unk1C, 0x10)) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE0_lobby_task);
            } else {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 7:
            if (func_0885E270(D_08A62C54, o->unk1C, 0x20)) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE6_lobby_task);
            } else {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 9:
            if (func_0885E270(D_08A62C54, o->unk1C, 0x80)) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE4_lobby_task);
            } else {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        default:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            break;
        }
    } else if (kind < 5) {
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBE_lobby_task);
    } else {
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBC_lobby_task);
    }
    o->unk29 = 5;
    o->unk36 = 0;
    func_09AA5550_lobby_task(o);
    o->unk2A = 0;
    if (kind < 5) {
        if ((u8)func_0885DD9C(D_08A62C54, &o->unk5E) == 0) {
            o->unk2A = 2;
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
        }
    }
}
