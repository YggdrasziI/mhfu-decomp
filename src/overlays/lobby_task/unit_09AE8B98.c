/* unit_09AE8B98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8B98_lobby_task.
 */
#include "unk_equip.h"
#include "unk_box.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *, UnkObj_A *, Unk089CC438_4C0 *, s32);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

/* Starts the preview of the chosen equipment, or of the bare kind. */
void func_09AE8B98_lobby_task(Unk09B22D70_A888 *self) {
    Unk089CC438_4C0 e;

    if (((Unk089CC438_4C0 *)self->unk50) == 0) {
        e.unk1 = *(u8 *)(((char *)self->unk4C) + 1);
        e.unk2 = 0;
    } else {
        equip_copy(&e, ((Unk089CC438_4C0 *)self->unk50));
    }
    self->unk64 =
        func_09AE8CF0_lobby_task(self, (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), &e, 5);
    self->unk63 = 0;
}
