/* unit_09AA8DF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8DF0_lobby_task.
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

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EC6_lobby_task;
extern u16 D_09B04F0C_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0885E950(Unk08A62C54 *, Unk089CC438_4C0 *, u16);
extern s32 func_0885DD9C(Unk08A62C54 *, Unk089CC438_4C0 *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA8DF0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    o->unk29 = 5;
    o->unk36 = 0;
    equip_copy(&o->unk5E, &o->unk52);
    func_0885E950(D_08A62C54, &o->unk5E, e->unkC);
    o->unk2A = 0;
    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F0C_lobby_task);
    if ((u8)func_0885DD9C(D_08A62C54, &o->unk5E) == 0) {
        o->unk2A = 1;
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
    }
}
