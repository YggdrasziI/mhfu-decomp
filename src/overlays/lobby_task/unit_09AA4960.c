/* unit_09AA4960: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4960_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, s16 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, s16 *, u16, u8);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(char *);
extern void func_09A85510_lobby_task(Shop *);
extern s32 func_09A85AF8_lobby_task(Shop *);
extern void func_09A85AE8_lobby_task(Shop *, s32);
extern s32 func_09A85B68_lobby_task(Shop *);
extern u8 func_09AA6678_lobby_task(Shop *, u8, u16);
extern void func_09AA4E38_lobby_task(Shop *);

s32 func_09AA4960_lobby_task(Shop *o) {
    Entry *e = &o->list[o->idx];
    u16 pad = func_0884FB6C(D_089CC438);
    s32 old = o->idx;

    func_09A85510_lobby_task(o);
    if ((u8)func_09A85AF8_lobby_task(o) == 1) {
        if (D_089CC438->unk6ADDE == 0) {
            return 2;
        }
    }
    if (pad & 0x4000) {
        if (o->count != 0) {
            if (e->state == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->flags & 0x20) {
            o->flags &= ~0x20;
        } else {
            if (o->page == 0) {
                return 3;
            }
            o->page--;
            func_09AA4E38_lobby_task(o);
        }
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (o->count != 0 && o->page == 0 && !(o->flags & 0x20)) {
            func_0881C2E4(D_089CBBEC, &o->cursor, pad, o->count);
            if ((u8)func_09AA6678_lobby_task(o, e->kind, e->id) == 1) {
                o->unk9E18 = o->tab[o->cursor];
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (o->count != 0 && o->page != 0) {
            func_0881C45C(D_089CBBEC, &o->unk36, pad, o->unk38);
        }
    } else if (pad & 0x8000) {
        if (o->count != 0 && e->state != 2) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
            o->flags &= ~0x20;
            if ((u8)func_09AA6678_lobby_task(o, e->kind, e->id) == 1) {
                o->page ^= 1;
                func_09AA4E38_lobby_task(o);
            } else {
                o->page++;
                if (o->page > 2) {
                    o->page = 0;
                }
                func_09AA4E38_lobby_task(o);
            }
        }
    } else if (pad & 0x200) {
        if (o->count != 0 && (u8)func_09AA6678_lobby_task(o, e->kind, e->id) == 0 && e->state != 2 && o->page == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
            if (o->flags & 0x20) {
                o->flags &= ~0x20;
            } else {
                o->flags |= 0x20;
            }
        }
    } else if ((pad & 1) || D_089CC438->unk6ADDE != 0) {
        if (o->count != 0 && e->state != 2 && !(o->flags & 0x10) && (u8)func_09A85B68_lobby_task(o) == 1) {
            if (D_089CC438->unk6ADDE == 0) {
                if (o->unk2B == 1 && o->unk2C == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x13);
                    o->unk2C++;
                } else if (o->unk2B == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                    func_09A85AE8_lobby_task(o, 1);
                }
            } else if (o->unk9E1A == 0) {
                func_09A85AE8_lobby_task(o, 1);
                func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
                o->unk9E1A = 1;
                o->unk2C = 0;
                o->unk2C++;
            }
        }
    }
    o->idx = o->cursor + o->scroll * 8;
    if (old != o->idx) {
        func_09A85AE8_lobby_task(o, 1);
        o->unk9E1A = 0;
        func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    }
    return 2;
}
