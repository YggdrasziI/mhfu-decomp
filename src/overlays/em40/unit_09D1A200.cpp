/* unit_09D1A200: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em40.
 */
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50F6;
extern u16 D_09CE530E;

extern void func_09D1B770_em40(Unk09AC46B0 *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE530E;
    return (v != 0xFFFF) ? v : 0x77;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50F6) {
        return 0x77;
    }
    return map_id();
}

void func_09D1A200_em40(Unk09AC46B0 *p) {
    func_09D1B770_em40(p);
    p->vfunc_88(0, 1, 0);
    if (D_089CC438->unk6AF12 == 0x2840) {
        if ((u8)func_0884FB38(D_089CC438, 0x157) == 0) {
            p->unk29A = base_id(D_09A4F060);
            W(p, 0x200) = 0x461D0C00;
            W(p, 0x204) = 0x44820000;
            W(p, 0x208) = 0x46032C00;
            p->unk1F0 = 0;
            p->unk1F4 = 0;
            p->unk1F8 = 0;
        }
    }
}

}
