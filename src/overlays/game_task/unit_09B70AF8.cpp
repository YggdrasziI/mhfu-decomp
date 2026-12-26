/* unit_09B70AF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70AF8_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s16 D_09BFED68_game_task[];
extern s16 D_09BFED78_game_task[];
extern f32 D_09BFED88_game_task[];
extern s16 D_09BFEDA0_game_task[];

static inline s32 none(u8 n) {
    if (n == 0xFF) {
        return 1;
    }
    return 0;
}

void Unk089BD3A0::func_09B70AF8_game_task() {
    Unk089BD3A0_F0 *e;
    s16 *t;
    u8 n;
    f32 v;

    e = &this->unkF0;
    if (this->unk1E == 0) {
        return;
    }
    n = e->unk1;
    if (n >= 5 || n == 0xFF) {
        return;
    }
    switch (this->unk2B & 0x3F) {
    case 9:
    case 11:
    case 13:
    case 15:
        t = D_09BFED68_game_task;
        break;
    case 10:
    case 12:
    case 14:
    case 16:
        t = D_09BFED78_game_task;
        break;
    default:
        return;
    }
    this->unk2B = t[n];
    if (e->unk38 == 1) {
        this->unk2B |= 0x80;
    } else if (e->unk38 == 2) {
        this->unk2B |= 0x40;
    }
    this->unk27 = D_09BFEDA0_game_task[e->unk1];
    if (0.0f != e->unk20) {
        v = e->unk20 * D_09BFED88_game_task[e->unk1];
        if (v >= 255.0f) {
            this->unk1E = 0xFF;
        } else if (v <= 1.0f) {
            this->unk1E = 1;
        } else {
            this->unk1E = (u32)v;
        }
    }
}

}
