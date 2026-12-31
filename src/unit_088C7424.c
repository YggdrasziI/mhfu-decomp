/* unit_088C7424: 0x088C7424-0x088C75D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 */

/* func_088C7424 (ULES01213)
 *
 * Returns the id of the 0x34-byte area record (same records as
 * func_088C72B0) nearest to a point in the XZ plane, or a default id from
 * the table D_09CE4708_game_sub when the owner has no records. Type 0 areas: distance to the
 * circle edge (VFPU vsqrt.s); other types: func_088C75D4.
 * Optimized for speed (constant built with lui/ori); the local vectors are
 * 16-byte aligned.
 */

#include "unk_stage.h"
#include "unk_area_tables.h"

typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk09CE4708 D_09CE4708_game_sub[];
extern Unk09A4F060_0_30 *func_088C7280(Unk09A4F060 *);
extern s8 func_088C7298(Unk09A4F060 *);
extern f32 func_088C75D4(Unk09A4F060 *, Vec *, Vec *, Vec *, f32);

static inline void sqrt_p(f32 *px, f32 *pr) {
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
}

u16 func_088C7424(Unk09A4F060 *arg0, u16 arg1, Vec *arg2) {
    f32 sx;
    f32 sr;
    Vec v3 __attribute__((aligned(16)));
    Vec v2 __attribute__((aligned(16)));
    Vec v1 __attribute__((aligned(16)));
    Unk09A4F060_0_30 *a;
    u16 id;
    s8 i;
    f32 best;
    f32 d;
    f32 dx;
    f32 dz;

    a = func_088C7280(arg0);
    if (a == 0) {
        return *D_09CE4708_game_sub[arg0->unk284].areas;
    } else {
        best = 1e10f;
        id = 0;
        for (i = 0; i < func_088C7298(arg0); i++, a++) {
            if (a->unk2 == 0) {
                dx = a->unk4;
                dz = a->unkC;
                dx -= arg2->x;
                dz -= arg2->z;
                sx = dx * dx + dz * dz;
                sqrt_p(&sx, &sr);
                d = sr - a->unk10;
            } else {
                v3.x = a->unk4;
                v3.y = 0.0f;
                v3.z = a->unkC;
                v3.w = 1.0f;
                v2.x = a->unk18;
                v2.y = 0.0f;
                v2.z = a->unk20;
                v2.w = 1.0f;
                v1.x = arg2->x;
                v1.y = 0.0f;
                v1.z = arg2->z;
                v1.w = 1.0f;
                d = func_088C75D4(arg0, &v1, &v3, &v2, a->unk10);
            }
            if (best > d) {
                id = a->unk0;
                best = d;
            }
        }
        return id;
    }
}
