/* unit_09AE8CF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8CF0_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;

extern void func_08821CA8(Unk089CBBEC *, Unk088CE05C *);
extern void func_088D897C(Unk088CE05C *);
extern void func_08826FCC(Unk089CBBEC *, Unk088CE05C *, Unk088CE05C *);
extern u8 func_08826EF4(Unk089CBBEC *, Unk088CE05C *, Unk089CC438_4C0 *);
extern u8 func_08826F80(Unk089CBBEC *, s32);
extern s32 func_0882774C(Unk089CBBEC *, Unk088CE05C *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = *(volatile u8 *)&s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

static inline s32 is_weapon(Unk089CC438_4C0 *e) {
    return e->unk1 == 5 || e->unk1 == 6;
}

/* Compares the character's skills with and without an equipment, returns the page count. */
u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *self, Unk088CE05C *pl, Unk089CC438_4C0 *e, s32 rows) {
    Unk088CE05C tmp;
    s32 i;
    u8 ret;

    equip_copy(&tmp.unk4E8, &pl->unk4E8);
    for (i = 0; i < 5; i++) {
        equip_copy(&tmp.unk4F4[i], &pl->unk4F4[i]);
    }
    if (e->unk1 == 5 || e->unk1 == 6) {
        equip_copy(&tmp.unk4E8, e);
        if (pl->unk4E8.unk1 != e->unk1) {
            func_08821CA8(D_089CBBEC, &tmp);
        }
    } else {
        equip_copy(&tmp.unk4F4[e->unk1], e);
    }
    func_088D897C(&tmp);
    func_08826FCC(D_089CBBEC, &tmp, pl);
    equip_copy((Unk089CC438_4C0 *)(&self->unk12), e);
    if (e->unk1 == 5 || e->unk1 == 6) {
        self->unk1E = 1;
    } else {
        self->unk1E = func_08826EF4(D_089CBBEC, &tmp, e);
    }
    self->unk20 = func_08826F80(D_089CBBEC, rows);
    self->unk1F = func_0882774C(D_089CBBEC, &tmp);
    ret = self->unk20;
    return ret;
}

}
