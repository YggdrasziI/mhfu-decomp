/* unit_09A6E878: 0x09A6E878-0x09A6E8E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E878_game_task.
 */

/* func_09A6E878_game_task: copies the low two bits of byte +1 of the entry
 * (index byte +0x290) of the table at +0xC of the record returned by the
 * virtual v28 of (VObj *)D_09A4F060->unk0 into byte +0x1E1. Placeholder types.
 */
#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

struct Rec {
    char pad_0[0xC];
    char *tbl;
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
    VObj *v = (VObj *)D_09A4F060->unk0;
    if (v != 0) {
        Rec *r = v->v28();
        if (r != 0) {
            o->b1E1 = *(u8 *)(r->tbl + o->b290 * 4 + 1) & 3;
        }
    }
}
