/* unit_09B72368: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72368_game_task.
 */

#include "unk_lists.h"
#include "unk_types_game_task.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09BFE6E0 D_09BFE6E0_game_task[];
extern s16 *D_09BFECF0_game_task[];
extern f32 D_089CC018;
typedef struct {
    s32 unk0;
    f32 unk4;
    f32 unk8[2];
    f32 unk10;
    f32 unk14;
} Unk08979458;
extern Unk08979458 D_08979458[];

s32 Unk089BD3A0::func_09B72368_game_task() {
    Unk089BD3A0_F0 *e = &this->unkF0;
    Unk09BFE6E0 *row = &D_09BFE6E0_game_task[this->unkD];
    s32 ret = 0;
    s16 *t;
    f32 k;
    f32 lim;

    if (row->unk4 == -1) {
        return ret;
    }
    t = D_09BFECF0_game_task[row->unk4];
    k = e->unk30->unk14;
    if (e->unk34 & 0x10) {
        k += D_089CC018;
    }
    if (e->unk34 & 0x20) {
        if (e->unk39 == 0) {
            k += D_08979458[1].unk14;
        } else {
            k += D_08979458[0].unk14;
        }
    }
    while (e->unk1 != 0xFF) {
        lim = k * (f32)t[e->unk1];
        if (!((f32)this->unkC2 > lim)) {
            break;
        }
        ret = 1;
        if (lim < 0.0f) {
            e->unk1 = 0xFF;
            this->unk14 = 0;
            break;
        }
        e->unk1 += 1;
    }
    return ret;
}

}
