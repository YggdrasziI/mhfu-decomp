/* unit_09AA8110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8110_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
    Unk089CC438_4C0 unk52;
    Unk089CC438_4C0 unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EBA_lobby_task;
extern u16 D_09B04F14_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA7630_lobby_task(Menu *);
extern void func_09AA77F0_lobby_task(Menu *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA8110_lobby_task(Menu *o) {
    switch (o->mode) {
    case 0:
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
        break;
    case 1:
        o->unk29 = 3;
        o->equip = o->cur;
        equip_copy(&o->unk52, &D_089CC438->unk4A0.unkA8[o->equip]);
        func_09AA7630_lobby_task(o);
        o->cur = 0;
        o->unk3C = 0;
        o->unk22 = 0;
        break;
    case 2:
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F14_lobby_task);
        o->unk29 = 3;
        o->equip = o->cur;
        equip_copy(&o->unk52, &D_089CC438->unk4A0.unkA8[o->equip]);
        func_09AA77F0_lobby_task(o);
        o->cur = 0;
        o->unk3C = 0;
        o->unk22 = 0;
        break;
    }
}
