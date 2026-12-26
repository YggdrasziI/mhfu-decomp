/* unit_09A6E638: 0x09A6E638-0x09A6E7C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E638_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09A6E638_game_task (game_task.ovl, ULES01213)
 *
 * Scans the entries of the record returned by D_09A4F060->unk0->vfunc_28() and stores
 * at +0x554 the first entry whose vertical band contains the object and whose
 * horizontal distance is within the entry radius. Ent, Rec, VObj and Obj are
 * placeholder types; field names are their offsets.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern s32 func_08865C88(UnkObj_A *, s32);
void func_09A6E638_game_task(UnkObj_A *o);
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

void func_09A6E638_game_task(UnkObj_A *o) {
    Unk09A4F060_0_10 *e;
    s32 i;
    f32 dx, dz, d;

    *(Unk09A4F060_0_10 **)((char *)o + 0x554) = 0;
    e = D_09A4F060->unk0->vfunc_28()->unk10;
    if (e == 0) {
        return;
    }
    i = 0;
    if (D_09A4F060->unk0->vfunc_28()->unk3E > 0) {
        do {
            if (o->unk200.y >= e->unk8 - 50.0f && o->unk200.y < 50.0f + e->unk8) {
                dx = o->unk200.x - e->unk4;
                dz = o->unk200.z - e->unkC;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (e->unk2 == 0x17 && func_08865C88(o, 0x80000) != 0) {
                    d -= 30.0f;
                }
                if (d <= e->unk10) {
                    *(Unk09A4F060_0_10 **)((char *)o + 0x554) = e;
                    return;
                }
            }
            e++;
            i++;
        } while (i < D_09A4F060->unk0->vfunc_28()->unk3E);
    }
}
