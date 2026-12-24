/* unit_09AC03F0: 0x09AC03F0-0x09AC0468, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC03F0_game_task.
 */

#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

typedef struct Ent {
    u8 b0 : 5;
    u8 f : 1;
    u8 rest : 2;
    u8 pad[3];
} Ent;

typedef struct Tbl {
    u8 pad[0xC];
    Ent *ents;
} Tbl;

struct V28 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Tbl *vfunc_28();
};

extern "C" Unk09A4F060 *D_09A4F060;

/* func_09AC03F0_game_task (game_task.ovl, ULES01213) */
extern "C" s32 func_09AC03F0_game_task(char *arg0) {
    V28 *o = (V28 *)D_09A4F060->unk0;
    Tbl *t;

    if (o == 0) {
        return 0;
    }
    t = o->vfunc_28();
    if (t == 0) {
        return 0;
    }
    return t->ents[*(u8 *)(arg0 + 0x290)].f != 0;
}
