/* unit_09AA89D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA89D0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_box.h"
#include "unk_shop.h"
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
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_088303E8(Unk089CBBEC *, Unk089CC438_4C0 *, s32, Unk089CC438_4C0 *);
extern void func_0885E950(Unk08A62C54 *, Unk089CC438_4C0 *, u16);
extern void func_0885E9F8(Unk08A62C54 *, Unk089CC438_4C0 *, s32);
extern u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *, UnkObj_A *, Unk089CC438_4C0 *, s32);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA89D0_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    switch (o->unk25) {
    case 0:
        break;
    case 1:
        equip_copy(&o->unk5E, &o->unk52);
        if (e->unkE == 0 || e->unkE == 3) {
            func_0885E950(D_08A62C54, &o->unk5E, e->unkC);
        }
        switch (o->unk22) {
        case 0:
            o->unk4C &= ~0x10;
            o->unk4C &= ~0x40;
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->unk4C &= ~0x10;
            o->unk4C |= 0x40;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            o->unk8 = 0;
            break;
        case 2:
            o->unk4C |= 0x10;
            o->unk4C &= ~0x40;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
            o->unk8 = 0;
            break;
        }
        break;
    case 2:
        equip_copy(&o->unk5E, &o->unk52);
        func_0885E9F8(D_08A62C54, &o->unk5E, e->unkE);
        switch (o->unk22) {
        case 0:
            o->unk4C &= ~0x10;
            o->unk4C &= ~0x40;
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->unk4C &= ~0x10;
            o->unk4C |= 0x40;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            o->unk8 = 0;
            break;
        case 2:
            o->unk4C |= 0x10;
            o->unk4C &= ~0x40;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
            o->unk8 = 0;
            break;
        }
        break;
    }
}
