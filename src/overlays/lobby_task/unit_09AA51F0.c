/* unit_09AA51F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA51F0_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 a, b, c; } Gems;
typedef struct { u8 used; u8 kind; u16 id; u16 level; Gems gems; } Equip;
typedef struct { s32 price; s32 unk4; s16 state; u16 kind; u16 id; u16 op; } Entry;
typedef struct {
    char *owner;           /* 0x00 */
    char unk4[4];
    char *text;            /* 0x08 */
    char unkC[4];
    Entry *list;           /* 0x10 */
    char unk14[8];
    s32 slot;              /* 0x1C */
    char unk20[2];
    s8 page;               /* 0x22 */
    char unk23;
    s8 mode;               /* 0x24 */
    s8 type;               /* 0x25 */
    char unk26[3];
    s8 unk29;              /* 0x29 */
    s8 error;              /* 0x2A */
    s8 unk2B;              /* 0x2B */
    s8 unk2C;              /* 0x2C */
    char unk2D[5];
    s16 scroll;            /* 0x32 */
    s16 unk34;             /* 0x34 */
    s16 unk36;             /* 0x36 */
    u16 unk38;             /* 0x38 */
    char unk3A[2];
    s16 cursor;            /* 0x3C */
    char unk3E[2];
    s32 idx;               /* 0x40 */
    char unk44[4];
    s32 count;             /* 0x48 */
    u32 flags;             /* 0x4C */
    char unk50[2];
    Equip cur;             /* 0x52 */
    Equip next;            /* 0x5E */
    char unk6A[2];
    Entry list2[0x4ED];    /* 0x6C */
    Entry items[0x4ED];    /* 0x4F3C */
    char unk9E0C[4];
    u16 tab[4];            /* 0x9E10 */
    u16 unk9E18;           /* 0x9E18 */
    u8 unk9E1A;            /* 0x9E1A */
} Shop;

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
extern s32 func_0885DD9C(Unk08A62C54 *, Equip *);
extern u8 func_0885E270(Unk08A62C54 *, s16, s32);
extern u8 func_09AA6678_lobby_task(Shop *, u8, u16);
extern void func_09AA5550_lobby_task(Shop *);

void func_09AA51F0_lobby_task(Shop *o) {
    Entry *e = &o->list[o->idx];
    u8 kind = e->kind;

    if ((u8)func_09AA6678_lobby_task(o, kind, e->id) == 1) {
        switch (e->op) {
        case 1:
            if (func_0885E270(D_08A62C54, o->slot, 0x20)) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE2_lobby_task);
            } else {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 3:
            if (func_0885E270(D_08A62C54, o->slot, 0x10)) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE0_lobby_task);
            } else {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 7:
            if (func_0885E270(D_08A62C54, o->slot, 0x20)) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE6_lobby_task);
            } else {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        case 9:
            if (func_0885E270(D_08A62C54, o->slot, 0x80)) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE4_lobby_task);
            } else {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            }
            break;
        default:
            o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDE_lobby_task);
            break;
        }
    } else if (kind < 5) {
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBE_lobby_task);
    } else {
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBC_lobby_task);
    }
    o->unk29 = 5;
    o->unk36 = 0;
    func_09AA5550_lobby_task(o);
    o->error = 0;
    if (kind < 5) {
        if ((u8)func_0885DD9C(D_08A62C54, &o->next) == 0) {
            o->error = 2;
            o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
        }
    }
}
