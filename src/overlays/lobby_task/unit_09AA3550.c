/* unit_09AA3550: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3550_lobby_task.
 */
#include "unk_objects.h"
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_ui.h"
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

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EB0_lobby_task;
extern u16 D_09B04EB2_lobby_task;
extern u16 D_09B04EB4_lobby_task;
extern u16 D_09B04EB6_lobby_task;

extern u8 func_08826EF4(Unk089CBBEC *, UnkObj_A *, u8 *);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);
extern void func_09AA17C8_lobby_task(Unk09B23698 *, u8, u16, u16);
extern u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *, UnkObj_A *, Unk089CC438_4C0 *, s32);

void func_09AA3550_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    if (o->unk24 == 0) {
        if (o->unk25 == 0) {
            func_09AA16F8_lobby_task(o, e->unkA);
            func_09AA17C8_lobby_task(o, e->unkA, e->unkC, 0);
            switch (o->unk22) {
            case 0:
                o->unk4C &= ~0x10;
                o->unk36 = 0;
                o->unk38 = 0;
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB0_lobby_task);
                break;
            case 1:
                o->unk4C &= ~0x10;
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk52, 0x10, (char *)&o->unk5E);
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB0_lobby_task);
                break;
            case 2:
                o->unk4C |= 0x10;
                o->unk36 = 0;
                o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
                o->unk8 = 0;
                break;
            }
        } else {
            slot_copy(&o->unk5E, &D_089CC438->unk4A0.unkA8[o->unk40]);
            switch (o->unk22) {
            case 0:
                o->unk36 = 0;
                o->unk38 = 0;
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB2_lobby_task);
                break;
            case 1:
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk5E, 0, 0);
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB2_lobby_task);
                break;
            }
        }
    } else {
        if (o->unk25 == 0) {
            func_09AA16F8_lobby_task(o, e->unkA);
            func_09AA17C8_lobby_task(o, e->unkA, e->unkC, 0);
            switch (o->unk22) {
            case 0:
                o->unk4C &= ~0x10;
                o->unk36 = 0;
                o->unk38 = 0;
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB4_lobby_task);
                break;
            case 1:
                o->unk4C &= ~0x10;
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk52, 0x10, (char *)&o->unk5E);
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB4_lobby_task);
                break;
            case 2:
                o->unk4C |= 0x10;
                o->unk36 = 0;
                o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
                if (!func_08826EF4(D_089CBBEC, (UnkObj_A *)o->unk0, (u8 *)&o->unk5E)) {
                    o->unk38 = 0;
                }
                o->unk8 = 0;
                break;
            }
        } else {
            slot_copy(&o->unk5E, &D_089CC438->unk4A0.unkA8[o->unk40]);
            switch (o->unk22) {
            case 0:
                o->unk36 = 0;
                o->unk38 = 0;
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB6_lobby_task);
                break;
            case 1:
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk5E, 0, 0);
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB6_lobby_task);
                break;
            }
        }
    }
}
