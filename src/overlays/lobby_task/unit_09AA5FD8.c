/* unit_09AA5FD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5FD8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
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
typedef struct { char unk0[0xC]; s32 kind; char unk10[8]; s32 id; char unk1C[0x6C]; } Record;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EC0_lobby_task;
extern u16 D_09B04EC4_lobby_task;
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern void func_088588BC(Unk089CC438 *, Record *, s16, u16);
extern void func_08858904(char *, Record *);
extern void func_08858E48(Unk089CC438 *, Equip *);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern s32 func_08851F94(Unk089CC438 *, char *);
extern s32 func_08851EC8(Unk089CC438 *, u8, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09AA16F8_lobby_task(Shop *, u8);
extern s32 func_09AA5D20_lobby_task(Shop *, u8, u16);
extern void func_09AA6410_lobby_task(Shop *);
extern s32 func_09AA6520_lobby_task(Shop *, u16);
extern u8 func_09AA6678_lobby_task(Shop *, u8, u16);
extern void func_09AA69C8_lobby_task(Shop *);

s32 func_09AA5FD8_lobby_task(Shop *o) {
    Entry *e = &o->list[o->idx];
    u8 kind = e->kind;
    u16 id = e->id;
    u8 ok;
    s32 a;
    s32 b;

    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x10);
    if (o->type == 1) {
        if (kind == 5 || kind == 6) {
            if (kind == 6) {
                ok = func_09AA6678_lobby_task(o, kind, id);
            }
            if (kind == 5 || ok == 0) {
                if ((u8)func_0885C83C(D_08A62C54, kind, id) >= 4) {
                    Record rec;

                    func_088588BC(D_089CC438, &rec, 6, 0);
                    rec.kind = e->kind;
                    rec.id = e->id;
                    func_08858904((char *)D_089CC438, &rec);
                }
            }
        }
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC0_lobby_task);
        func_09AA16F8_lobby_task(o, kind);
        func_09AA69C8_lobby_task(o);
        if ((u8)func_08850C9C(D_089CC438, o->slot) == 1) {
            if (kind == 5 || kind == 6) {
                a = func_08851F94(D_089CC438, o->owner + 0x4E8);
                func_09AA5D20_lobby_task(o, kind, id);
                b = func_08851EC8(D_089CC438, kind, id);
            } else {
                func_09AA5D20_lobby_task(o, kind, id);
                a = 0;
                b = 0;
            }
            if (b != a) {
                return 2;
            }
            return 1;
        }
        if (o->error == 2) {
            return 3;
        }
        if (kind == 5 || kind == 6) {
            if (D_089CC438->unk4A0.unk20[0].unk1 != kind) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC4_lobby_task);
            }
        }
    } else {
        if (o->error == 2) {
            if (kind == 5 || kind == 6) {
                if ((u8)func_0885C83C(D_08A62C54, kind, id) >= 4) {
                    Record rec;

                    func_088588BC(D_089CC438, &rec, 6, 0);
                    rec.kind = e->kind;
                    rec.id = e->id;
                    func_08858904((char *)D_089CC438, &rec);
                }
                {
                    Equip eq;

                    eq.kind = e->kind;
                    eq.id = e->id;
                    func_08858E48(D_089CC438, &eq);
                }
            }
            return 3;
        }
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC0_lobby_task);
        if (kind == 5 || kind == 6) {
            if ((u8)func_09AA6520_lobby_task(o, id) == 1) {
                func_09AA6410_lobby_task(o);
            }
            if ((u8)func_0885C83C(D_08A62C54, e->kind, e->id) >= 4) {
                Record rec;

                func_088588BC(D_089CC438, &rec, 6, 0);
                rec.kind = e->kind;
                rec.id = e->id;
                func_08858904((char *)D_089CC438, &rec);
            }
            {
                Equip eq;

                eq.kind = e->kind;
                eq.id = e->id;
                func_08858E48(D_089CC438, &eq);
            }
            if (D_089CC438->unk4A0.unk20[0].unk1 != kind) {
                o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC4_lobby_task);
            }
        }
    }
    return 0;
}
