/* unit_09A6E878: 0x09A6E878-0x09A6E8E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E878_game_task.
 */

/* func_09A6E878_game_task: copies the low two bits of byte +1 of the entry
 * (index byte +0x290) of the table at +0xC of the record returned by the
 * virtual vfunc_28 of D_09A4F060->unk0 into byte +0x1E1. Placeholder types.
 */
#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

struct Obj {
    char pad_0[0x1E1];
    u8 b1E1;
    char pad_1E2[0xAE];
    u8 b290;
};

extern "C" {
extern Unk09A4F060 *D_09A4F060;
void func_09A6E878_game_task(Obj *o);
}

extern "C" void func_09A6E878_game_task(Obj *o) {
    Unk09A4F060_0 *v = D_09A4F060->unk0;
    if (v != 0) {
        Unk09A4F060_0_28 *r = v->vfunc_28();
        if (r != 0) {
            o->b1E1 = *(u8 *)((char *)r->unkC + o->b290 * 4 + 1) & 3;
        }
    }
}
