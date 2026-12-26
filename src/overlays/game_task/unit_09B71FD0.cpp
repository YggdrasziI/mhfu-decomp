/* unit_09B71FD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B71FD0_game_task.
 */
#include "unk_game.h"
#include "unk_vec.h"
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
extern u16 D_09BFED40_game_task[];
extern Unk089CC438 *D_089CC438;
extern void func_09C859A8(Vec *, s32 *, Vec *, s32, s32);
extern void func_09B72898_game_task(Unk089BD3A0 *);
extern void func_09B72960_game_task(Unk089BD3A0 *);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD3A0::func_09B71FD0_game_task() {
    char *e = (char *)this + 0xF0;
    Row *row = &D_09BFE6E0_game_task[this->unkD];

    switch (*(u8 *)(e + 0x26)) {
    case 0:
        if (this->unkC2 > D_09BFED40_game_task[row->b3] || this->unk8A > 0) {
            *(u8 *)(e + 0x26) += 1;
            if (this->unkE0 == 0 && this->unk18 == cur_id(D_089CC438)) {
                func_09C859A8(&this->unk40, (s32 *)((char *)this + 0x90), &this->unk50, 4, 0);
            }
        }
        break;
    case 1:
        *(u8 *)(e + 0x26) += 1;
        break;
    }
    if (row->h6 != 0) {
        switch (*(u8 *)(e + 0x27)) {
        case 0:
            *(u8 *)(e + 0x27) += 1;
            func_09B72898_game_task(this);
            break;
        case 1:
            if (row->b22 == 8 || row->b22 == 6) {
                if ((this->unk8A < row->b23) == 0) {
                    *(u8 *)(e + 0x27) += 1;
                } else {
                    func_09B72960_game_task(this);
                }
            } else {
                if (this->unk8A > 0) {
                    *(u8 *)(e + 0x27) += 1;
                } else {
                    func_09B72960_game_task(this);
                }
            }
            break;
        }
    }
}

}
