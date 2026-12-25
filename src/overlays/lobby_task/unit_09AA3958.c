/* unit_09AA3958: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3958_lobby_task.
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

static inline void slot_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EB8_lobby_task;
extern u16 D_09B04EBA_lobby_task;
extern u16 D_09B04EC6_lobby_task;
extern u16 D_09B04EEA_lobby_task;

extern s32 func_0885DD9C(Unk08A62C54 *, u8 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);
extern void func_09AA17C8_lobby_task(Unk09B23698 *, u8, u16, u16);
extern void func_09AA3C00_lobby_task(Unk09B23698 *);
extern void func_09AA4570_lobby_task(Unk09B23698 *);

void func_09AA3958_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u8 type;
    u16 id;

    switch (o->unk24) {
    case 0:
        switch (o->unk25) {
        case 0:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
            o->unk29 = 5;
            o->unk36 = 0;
            type = e->unkA;
            id = e->unkC;
            func_09AA16F8_lobby_task(o, type);
            func_09AA17C8_lobby_task(o, type, id, 0);
            o->unk1C = o->unk40;
            o->unk2A = 0;
            break;
        case 1:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB8_lobby_task);
            o->unk29 = 2;
            o->unk1C = o->unk40;
            slot_copy(&o->unk52, &D_089CC438->unk4A0.unkA8[o->unk1C]);
            func_09AA3C00_lobby_task(o);
            o->unk40 = 0;
            o->unk3C = 0;
            o->unk22 = 0;
            o->unk9E18 = o->unk9E10[0];
            break;
        }
        break;
    case 1:
        switch (o->unk25) {
        case 0:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
            o->unk29 = 5;
            o->unk36 = 0;
            type = e->unkA;
            id = e->unkC;
            func_09AA16F8_lobby_task(o, type);
            func_09AA17C8_lobby_task(o, type, id, 0);
            o->unk1C = o->unk40;
            o->unk2A = 0;
            if ((u8)func_0885DD9C(D_08A62C54, (u8 *)&o->unk5E) == 0) {
                o->unk2A = 2;
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
            }
            break;
        case 1:
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EEA_lobby_task);
            o->unk29 = 2;
            o->unk1C = o->unk40;
            slot_copy(&o->unk52, &D_089CC438->unk4A0.unkA8[o->unk1C]);
            func_09AA4570_lobby_task(o);
            o->unk40 = 0;
            o->unk3C = 0;
            o->unk22 = 0;
            break;
        }
        break;
    }
}
