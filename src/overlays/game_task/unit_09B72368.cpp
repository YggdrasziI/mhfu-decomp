/* unit_09B72368: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72368_game_task.
 */
#pragma optimize_for_size off

#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Row {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    u16 h6;
    char pad8[0x1A];
    u8 b22;
    u8 b23;
} Row;

extern Row D_09BFE6E0_game_task[];
extern s16 *D_09BFECF0_game_task[];
extern f32 D_089CC018;
extern f32 D_0897946C;
extern f32 D_08979484;

s32 Unk089BD3A0::func_09B72368_game_task() {
    char *e = (char *)this + 0xF0;
    Row *row = &D_09BFE6E0_game_task[this->unkD];
    s32 ret = 0;
    s16 *t;
    f32 k;
    f32 lim;

    if (row->h4 == -1) {
        return ret;
    }
    t = D_09BFECF0_game_task[row->h4];
    k = *(f32 *)(*(char **)(e + 0x30) + 0x14);
    if (*(u8 *)(e + 0x34) & 0x10) {
        k += D_089CC018;
    }
    if (*(u8 *)(e + 0x34) & 0x20) {
        if (*(u8 *)(e + 0x39) == 0) {
            k += D_08979484;
        } else {
            k += D_0897946C;
        }
    }
    while (*(u8 *)(e + 1) != 0xFF) {
        lim = k * (f32)t[*(u8 *)(e + 1)];
        if (!((f32)this->unkC2 > lim)) {
            break;
        }
        ret = 1;
        if (lim < 0.0f) {
            *(u8 *)(e + 1) = 0xFF;
            this->unk14 = 0;
            break;
        }
        *(u8 *)(e + 1) += 1;
    }
    return ret;
}

}
