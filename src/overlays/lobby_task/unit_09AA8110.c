/* unit_09AA8110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8110_lobby_task.
 */
#include "unk_shop.h"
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

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EBA_lobby_task;
extern u16 D_09B04F14_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA7630_lobby_task(Unk09B23698 *);
extern void func_09AA77F0_lobby_task(Unk09B23698 *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA8110_lobby_task(Unk09B23698 *o) {
    switch (o->unk25) {
    case 0:
        *(char **)&o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
        break;
    case 1:
        o->unk29 = 3;
        o->unk1C = o->unk40;
        equip_copy((Unk089CC438_4C0 *)&o->unk52, &D_089CC438->unk4A0.unkA8[o->unk1C]);
        func_09AA7630_lobby_task(o);
        o->unk40 = 0;
        o->unk3C = 0;
        o->unk22 = 0;
        break;
    case 2:
        *(char **)&o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F14_lobby_task);
        o->unk29 = 3;
        o->unk1C = o->unk40;
        equip_copy((Unk089CC438_4C0 *)&o->unk52, &D_089CC438->unk4A0.unkA8[o->unk1C]);
        func_09AA77F0_lobby_task(o);
        o->unk40 = 0;
        o->unk3C = 0;
        o->unk22 = 0;
        break;
    }
}
