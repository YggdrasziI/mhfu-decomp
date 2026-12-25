/* unit_09AA5D20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5D20_lobby_task.
 */
#include "unk_empty.h"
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
typedef struct { char pad[0xA8]; Equip box[1]; } Work;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern u16 func_08850724(Unk089CC438 *, u8, u16, s16);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern void func_0885E348(Unk08A62C54 *, s16);
extern void func_0885E3D4(Unk08A62C54 *, s16, s32);
extern void func_0885E478(Unk08A62C54 *, s16, s32);
extern void func_0885E528(Unk08A62C54 *, s16, s32);
extern void func_0885E5C0(Unk08A62C54 *, s16, s32);
extern u8 func_09AA6678_lobby_task(Shop *, u8, u16);
extern void func_09AA66D0_lobby_task(Shop *);

s32 func_09AA5D20_lobby_task(Shop *o, u8 kind, u16 id) {
    Unk089CC438_4A0 *w = &D_089CC438->unk4A0;
    s32 i;

    if (o->type == 1) {
        i = o->slot;
        if (kind < 5) {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            w->unkA8[i].unk4++;
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        } else if ((u8)func_09AA6678_lobby_task(o, kind, id) == 0) {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            w->unkA8[i].unk4 = 0;
            w->unkA8[i].unk6.unk0[0] = 0;
            w->unkA8[i].unk6.unk0[1] = 0;
            w->unkA8[i].unk6.unk0[2] = 0;
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        } else {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            switch (o->list[o->idx].op) {
            case 0:
                func_0885E348(D_08A62C54, i);
                break;
            case 1:
                func_0885E3D4(D_08A62C54, i, 0);
                break;
            case 2:
                func_0885E3D4(D_08A62C54, i, 1);
                break;
            case 3:
            case 9:
                func_0885E478(D_08A62C54, i, 0);
                break;
            case 4:
            case 10:
                func_0885E478(D_08A62C54, i, 1);
                break;
            case 5:
                func_0885E528(D_08A62C54, i, 0);
                break;
            case 6:
                func_0885E528(D_08A62C54, i, 1);
                break;
            case 7:
                func_0885E5C0(D_08A62C54, i, 0);
                break;
            case 8:
                func_0885E5C0(D_08A62C54, i, 1);
                break;
            }
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        }
    } else {
        i = func_08850724(D_089CC438, kind, id, 0);
    }
    return i;
}
