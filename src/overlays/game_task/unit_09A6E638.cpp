/* unit_09A6E638: 0x09A6E638-0x09A6E7C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E638_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09A6E638_game_task (game_task.ovl, ULES01213)
 *
 * Scans the entries of the record returned by ((VObj *)D_09A4F060->unk0)->v28() and stores
 * at +0x554 the first entry whose vertical band contains the object and whose
 * horizontal distance is within the entry radius. Ent, Rec, VObj and Obj are
 * placeholder types; field names are their offsets.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

struct Ent {
    char pad_0[0x2];
    u16 h2;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    char pad_14[0x4];
};

struct Rec {
    char pad_0[0x10];
    Ent *p10;
    char pad_14[0x2A];
    s8 b3E;
};

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual Rec *v28();
};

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
    Ent *e;
    s32 i;
    f32 dx, dz, d;

    *(Ent **)((char *)o + 0x554) = 0;
    e = ((VObj *)D_09A4F060->unk0)->v28()->p10;
    if (e == 0) {
        return;
    }
    i = 0;
    if (((VObj *)D_09A4F060->unk0)->v28()->b3E > 0) {
        do {
            if (o->unk204 >= e->f8 - 50.0f && o->unk204 < 50.0f + e->f8) {
                dx = o->unk200 - e->f4;
                dz = o->unk208 - e->fC;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (e->h2 == 0x17 && func_08865C88(o, 0x80000) != 0) {
                    d -= 30.0f;
                }
                if (d <= e->f10) {
                    *(Ent **)((char *)o + 0x554) = e;
                    return;
                }
            }
            e++;
            i++;
        } while (i < ((VObj *)D_09A4F060->unk0)->v28()->b3E);
    }
}
