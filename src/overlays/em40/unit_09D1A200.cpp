/* unit_09D1A200: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em40.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1B770_em40(Unk089BB798 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE5220_game_sub[119];
    return (v != 0xFFFF) ? v : 0x77;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[119]) {
        return 0x77;
    }
    return map_id();
}

void Unk089BB798::vfunc_74() {
    func_09D1B770_em40(this);
    this->vfunc_88(0, 1, 0);
    if (D_089CC438->unk6AF12 == 0x2840) {
        if ((u8)func_0884FB38(D_089CC438, 0x157) == 0) {
            this->unk29A = base_id(D_09A4F060);
            *(s32 *)&this->unk200.x = 0x461D0C00;
            *(s32 *)&this->unk200.y = 0x44820000;
            *(s32 *)&this->unk200.z = 0x46032C00;
            this->unk1F0 = 0;
            this->unk1F4 = 0;
            this->unk1F8 = 0;
        }
    }
}

}
