/* unit_088C7CDC: 0x088C7CDC-0x088C8114 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_model.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_088C7CDC (ULES01213): vtable method of D_089BACDC.
 *
 * C++: virtual calls. Walks the 8-byte entries returned by vfunc_48 and,
 * for each, emits GE commands and dispatches on the entry kind (switch
 * through a jump table, 20 entries).
 *
 * Speed setting, and loop invariants off (otherwise arg0 + 0x70 is hoisted
 * into a saved register).
 */

#pragma optimize_for_size off
#pragma opt_loop_invariants off
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern void func_08862354(char *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_088C7CDC(Unk09A4F060_0 *arg0) {
    UnkObj_A_50 *b;
    Unk09A4F060_0_48_4 *e;
    s32 i;

    b = &arg0->unk1D0;
    e = arg0->vfunc_48()->unk8;
    func_08862354((char *)arg0->unk10, (char *)b->unk10);
    for (i = 0; i < arg0->vfunc_48()->unk2; i++, e++) {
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
        case 1: func_0886171C(b, 0, &arg0->unk70, e->unk3); break;
        case 2: arg0->vfunc_54(b, (Unk09A4F060_0_54 *)e->unk4, e->unk3); break;
        case 3: arg0->vfunc_58(b, (float *)e->unk4, e->unk3); break;
        case 4: arg0->vfunc_5C(b, (Unk09A4F060_0_5C *)e->unk4, e->unk3); break;
        case 5: arg0->vfunc_60(b, (Unk09A4F060_0_60 *)e->unk4, e->unk3); break;
        case 6: arg0->vfunc_64(b, (Unk09A4F060_0_64 *)e->unk4, e->unk3); break;
        case 7: arg0->vfunc_68(b, (Unk09A4F060_0_68 *)e->unk4, e->unk3); break;
        case 8: arg0->vfunc_6C(b, (Unk09A4F060_0_6C *)e->unk4, e->unk3); break;
        case 9: arg0->vfunc_70(b, (Unk09A4F060_0_70 *)e->unk4, e->unk3); break;
        case 10: arg0->vfunc_74(b, (Unk09A4F060_0_74 *)e->unk4, e->unk3); break;
        case 12: arg0->vfunc_7C(b, (Unk09A4F060_0_7C *)e->unk4, e->unk3); break;
        case 13: arg0->vfunc_80(b, (unsigned short *)e->unk4, e->unk3); break;
        case 14: arg0->vfunc_84(b, (Unk09A4F060_0_84 *)e->unk4, e->unk3); break;
        case 15: arg0->vfunc_88(b, (Unk09A4F060_0_88 *)e->unk4); break;
        case 16: arg0->vfunc_8C(b, (Unk09A4F060_0_8C *)e->unk4, e->unk3); break;
        case 17: arg0->vfunc_90(b, (Unk09A4F060_0_90 *)e->unk4, e->unk3); break;
        case 19: arg0->vfunc_98(b, e->unk4); break;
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
