/* unit_09AA2558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA2558_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 type;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 index;  /* 0x0E */
} Ent; /* 0x10 */

static inline void slot_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

typedef struct Weapon {
    u8 type; /* 0x00 */
    u8 unk1;
    u16 id;  /* 0x02 */
    u8 unk4[0x16];
} Weapon; /* 0x1A */

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EC2_lobby_task;
extern Weapon D_0894932C[];
extern s8 D_09B078F0_lobby_task[][2];

extern void *memset(void *, int, unsigned int);
extern u16 func_088506A4(Unk089CC438 *);
extern s32 func_08850704(char *, s32);
extern s16 func_08850E58(Unk089CC438 *);
extern s16 func_08850EC4(Unk089CC438 *);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern s32 func_0885DC30(Unk08A62C54 *, u8 *);
extern s32 func_0885DFA0(Unk08A62C54 *, u16, s16, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);
extern s32 func_09AA65A8_lobby_task(Unk09B23698 *, u8, u16);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09AA6520_lobby_task(Unk09B23698 *, u16);

static inline Weapon *weapon(s32 i) {
    return &D_0894932C[i];
}

void func_09AA2558_lobby_task(Unk09B23698 *o) {
    Unk089CC438_4C0 sl;
    Ent *e = (Ent *)&o->unk6C;
    s16 n = func_08850EC4(D_089CC438);
    s8 full;
    s32 i;
    s32 k;
    s32 avail;
    s32 pages;
    s8 cls;
    Weapon *it;

    memset(&sl, 0, sizeof(sl));
    full = func_088506A4(D_089CC438) == 0xFFFF;
    if (o->unk25 == 0) {
        if (full == 1) {
            if (*(u8 *)&o->unk50 == 0) {
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 9);
            }
        }
        o->unk48 = 0;
        i = 0;
        k = 0;
        while (weapon(i)->type != 0xFF) {
            it = weapon(i);
            sl.unk1 = it->type;
            sl.unk2 = it->id;
            if (o->unk26 < 4) {
                if (sl.unk1 != 5) {
                    i++;
                    continue;
                }
                cls = func_0885CD18(D_08A62C54, sl.unk1, sl.unk2);
                if (cls != D_09B078F0_lobby_task[o->unk26][0] && cls != D_09B078F0_lobby_task[o->unk26][1]) {
                    i++;
                    continue;
                }
            } else {
                if (sl.unk1 != 6) {
                    i++;
                    continue;
                }
            }
            avail = func_0885DFA0(D_08A62C54, 1, i, 0);
            if (avail != 0 && ((u8)func_0885DC30(D_08A62C54, (u8 *)&sl) & (1 << *(u8 *)(((char *)o->unk0) + 0x4E0)))) {
                if ((u8)func_09AA6520_lobby_task(o, it->id) == 1) {
                    e->name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC2_lobby_task);
                    e->price = 1000;
                } else {
                    e->name = func_0885C968(D_08A62C54, it->type, it->id);
                    e->price = func_09AA65A8_lobby_task(o, it->type, it->id);
                }
                e->index = i;
                e->type = it->type;
                e->id = it->id;
                if (full == 1) {
                    e->state = 1;
                } else if (func_09A800E0_lobby_task(o, e->price) == 0) {
                    e->state = 1;
                } else if (avail == 2) {
                    e->state = 0;
                } else {
                    e->state = 1;
                }
                e++;
                k++;
            }
            i++;
        }
        o->unk48 = k;
        pages = k / 8;
        if (k % 8 != 0) {
            pages++;
        }
        o->unk34 = pages;
        o->unk29 = 2;
        o->unk2A = 0;
        *(Ent **)&o->unk10 = (Ent *)&o->unk6C;
    } else {
        for (i = 0; i < n; i++) {
            slot_copy(&sl, &D_089CC438->unk4A0.unkA8[i]);
            if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
                e->state = 2;
            } else {
                if (sl.unk1 == 5 || sl.unk1 == 6) {
                    e->name = func_0885C968(D_08A62C54, sl.unk1, sl.unk2);
                    func_08850C9C(D_089CC438, i);
                    e->state = 0;
                } else {
                    e->name = func_0885C968(D_08A62C54, sl.unk1, sl.unk2);
                    e->state = 1;
                }
                e->price = 0;
                e->type = sl.unk1;
                e->id = sl.unk2;
            }
            e++;
        }
        o->unk48 = n;
        o->unk34 = func_08850E58(D_089CC438);
        o->unk29 = 4;
        o->unk4C |= 4;
        o->unk2A = 1;
        *(Ent **)&o->unk10 = (Ent *)&o->unk6C;
    }
}
