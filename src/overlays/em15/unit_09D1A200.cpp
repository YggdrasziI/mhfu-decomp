/* unit_09D1A200: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em15.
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

struct VecI {
    s32 x, y, z, w;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1D798_em15(Unk089BBC84 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, VecI *, VecI *);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE5220_game_sub[94];
    return (v != 0xFFFF) ? v : 0x5E;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[94]) {
        return 0x5E;
    }
    return map_id();
}

static inline u16 cur_quest(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808_game_sub[idx];
    return (k != 0xFFFF) ? k : idx;
}

void Unk089BBC84::vfunc_74() {
    func_09D1D798_em15(this);
    if (this->unk1E8 == 0xF || this->unk1E8 == 0x2D) {
        switch (D_089CC438->unk6AF12) {
        case 0x27DB:
            if ((u8)func_0884FB38(D_089CC438, 0x149) == 0) {
                this->unk29A = base_id(D_09A4F060);
                *(s32 *)&this->unk200.x = 0x463EF000;
                this->unk200.y = 0.0f;
                *(s32 *)&this->unk200.z = 0x461E1C00;
                *(s32 *)&this->unk5D0.x = 0x46112800;
                this->unk5D0.y = 0.0f;
                *(s32 *)&this->unk5D0.z = 0x461FF800;
                this->unk1F0 = 0;
                this->unk1F4 = func_09AC8AF0(this, (VecI *)&this->unk200, (VecI *)&this->unk5D0);
                this->unk1F8 = 0;
            }
            break;
        }
        this->unk280 = 0;
        if (cur_quest() == 0x16) {
            this->vfunc_88(0, 0x29, 0);
        } else {
            this->vfunc_88(0, 1, 0);
        }
    }
}

}
