/* unit_09AA4570: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4570_lobby_task.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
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
    Unk089CC438_4C0 cur;             /* 0x52 */
    Unk089CC438_4C0 next;            /* 0x5E */
    char unk6A[2];
    Entry list2[0x4ED];    /* 0x6C */
    Entry items[0x4ED];    /* 0x4F3C */
    char unk9E0C[4];
    u16 tab[4];            /* 0x9E10 */
    u16 unk9E18;           /* 0x9E18 */
    u8 unk9E1A;            /* 0x9E1A */
} Shop;
typedef struct { u16 id; s16 n; char pad[24]; } Cost;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Cost D_08959F08[];

extern int memset(void *, s32, s32);
extern u8 func_0885EF20(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885F068(Unk08A62C54 *, Unk089CC438_4C0 *);
extern u32 func_0885F194(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885C968(Unk08A62C54 *, u8, u16);
extern s32 func_09AA48F8_lobby_task(Shop *, u16, s32);
extern u8 func_09A800E0_lobby_task(Shop *, u32);

void func_09AA4570_lobby_task(Shop *o) {
    s32 slot;
    Unk089CC438_4C0 eq;
    Entry *e;
    s32 n;
    Cost *c;
    s32 max;
    s8 op;

    e = o->items;
    slot = o->slot;
    memset(&eq, 0, sizeof(eq));
    memset(o->items, 0, 0x4ED0);
    o->list = o->items;
    eq = D_089CC438->unk4A0.unkA8[slot];
    n = 0;
    max = func_0885EF20(D_08A62C54, &eq);
    if (max != 0) {
        if ((u8)max > eq.unk4) {
            op = func_0885F068(D_08A62C54, &eq);
            e->state = 0;
            e->unk4 = func_0885C968(D_08A62C54, eq.unk1, eq.unk2);
            e->price = func_0885F194(D_08A62C54, &eq);
            e->kind = eq.unk1;
            e->id = eq.unk2;
            e->op = op;
            c = &D_08959F08[op];
            if ((u8)func_09AA48F8_lobby_task(o, c->id, c->n) == 0) {
                e->state = 1;
            }
            if (func_09A800E0_lobby_task(o, e->price) == 0) {
                e->state = 1;
            }
            n++;
        }
    }
    o->count = n;
    o->unk34 = 1;
    o->scroll = 0;
}
}
