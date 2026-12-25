/* unit_09AA89D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA89D0_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

typedef struct {
    char pad0[0x548];
    Equip equip[1];
} Game;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

typedef struct {
    s32 unk0;
    char pad4[4];
    char *text;  /* 0x08 */
    char padC[4];
    Entry *list; /* 0x10 */
    char pad14[8];
    s32 equip;   /* 0x1C */
    char pad20[2];
    s8 unk22;
    char pad23[2];
    s8 mode;     /* 0x25 */
    char pad26[3];
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 cur;     /* 0x40 */
    s32 unk44;
    s32 count;   /* 0x48 */
    s32 flags;   /* 0x4C */
    char pad50[2];
    Equip unk52;
    Equip unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_088303E8(Unk089CBBEC *, Equip *, s32, Equip *);
extern void func_0885E950(Unk08A62C54 *, Equip *, u16);
extern void func_0885E9F8(Unk08A62C54 *, Equip *, s32);
extern u8 func_09AE8CF0_lobby_task(char *, s32, Equip *, s32);

static inline void equip_copy(Equip *d, Equip *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->slots = s->slots;
}

void func_09AA89D0_lobby_task(Menu *o) {
    Entry *e = &o->list[o->cur];

    switch (o->mode) {
    case 0:
        break;
    case 1:
        equip_copy(&o->unk5E, &o->unk52);
        if (e->unkE == 0 || e->unkE == 3) {
            func_0885E950(D_08A62C54, &o->unk5E, e->id);
        }
        switch (o->unk22) {
        case 0:
            o->flags &= ~0x10;
            o->flags &= ~0x40;
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->flags &= ~0x10;
            o->flags |= 0x40;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            o->text = 0;
            break;
        case 2:
            o->flags |= 0x10;
            o->flags &= ~0x40;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task(D_09B22D70_lobby_task->unkA888, o->unk0, &o->unk5E, 9);
            o->text = 0;
            break;
        }
        break;
    case 2:
        equip_copy(&o->unk5E, &o->unk52);
        func_0885E9F8(D_08A62C54, &o->unk5E, e->unkE);
        switch (o->unk22) {
        case 0:
            o->flags &= ~0x10;
            o->flags &= ~0x40;
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->flags &= ~0x10;
            o->flags |= 0x40;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            o->text = 0;
            break;
        case 2:
            o->flags |= 0x10;
            o->flags &= ~0x40;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task(D_09B22D70_lobby_task->unkA888, o->unk0, &o->unk5E, 9);
            o->text = 0;
            break;
        }
        break;
    }
}
