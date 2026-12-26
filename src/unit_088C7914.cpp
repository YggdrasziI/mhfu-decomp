/* unit_088C7914: 0x088C7914-0x088C7CDC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_model.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_088C7914: virtual method of the class whose vtable is D_089BACDC. */

#pragma optimize_for_size off
#pragma opt_loop_invariants off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern void func_08862354(float *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_088C7914(Unk09A4F060_0 *self) {
    UnkObj_A_50 *s;
    Unk09A4F060_0_48_4 *e;
    s32 i;

    s = &self->unk50;
    e = self->vfunc_48()->unk4;
    func_08862354(self->unk10, (char *)s->unk10);
    for (i = 0; i < self->vfunc_48()->unk0; i++, e++) {
        *D_089CC000 = (e->unk2 << 8) | 0xDBFF0007;
        D_089CC000++;
        if ((e->unk1 & 1) && D_089CC438->unk422 != 0) {
            continue;
        }
        if (e->unk1 & 4) {
            *D_089CC000 = 0xDE000001;
            D_089CC000++;
        }
        if (e->unk1 & 2) {
            *D_089CC000 = 0xE7000001;
            D_089CC000++;
        }
        switch (e->unk0) {
        case 0:
            break;
        case 1:
            func_0886171C(s, 0, &self->unk70, e->unk3);
            break;
        case 2:
            self->vfunc_54(s, (Unk09A4F060_0_54 *)e->unk4, e->unk3);
            break;
        case 3:
            self->vfunc_58(s, (float *)e->unk4, e->unk3);
            break;
        case 4:
            self->vfunc_5C(s, (Unk09A4F060_0_5C *)e->unk4, e->unk3);
            break;
        case 6:
            self->vfunc_64(s, (Unk09A4F060_0_64 *)e->unk4, e->unk3);
            break;
        case 7:
            self->vfunc_68(s, (Unk09A4F060_0_68 *)e->unk4, e->unk3);
            break;
        case 8:
            self->vfunc_6C(s, (Unk09A4F060_0_6C *)e->unk4, e->unk3);
            break;
        case 9:
            self->vfunc_70(s, (Unk09A4F060_0_70 *)e->unk4, e->unk3);
            break;
        case 0xB:
            self->vfunc_78(s, (unsigned short *)e->unk4, e->unk3);
            break;
        case 0xF:
            self->vfunc_88(s, (Unk09A4F060_0_88 *)e->unk4);
            break;
        case 0x12:
            self->vfunc_94(s, (Unk09A4F060_0_94 *)e->unk4, e->unk3);
        case 0x13:
            self->vfunc_98(s, e->unk4);
            break;
        }
        if (e->unk1 & 4) {
            *D_089CC000 = 0xDE000005;
            D_089CC000++;
        }
        if (e->unk1 & 2) {
            *D_089CC000 = 0xE7000000;
            D_089CC000++;
        }
    }
}

}
