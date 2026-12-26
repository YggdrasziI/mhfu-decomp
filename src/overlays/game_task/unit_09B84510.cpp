/* unit_09B84510: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84510_game_task.
 */
#include "unk_lists.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09C752D0(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD4B0::vfunc_2C() {
    switch (this->unkD) {
    case 2:
    case 3:
    case 7:
    default:
        if (this->unk18 == cur_id(D_089CC438)) {
            func_09C752D0(&this->unk40, 0x10, 2.0f);
            func_09B642D0_game_task(D_09C18FD0_game_task, *(char * *)&this->unk10, &this->unk40, 0x29,
                                    this->unk18, this->unk8A);
        }
    case 0:
    case 1:
    case 6:
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;

            if (pm) {
                this->unk78 = pm;
            }
        }
        break;
    case 4:
    case 5:
        this->vfunc_24();
        return;
    }
    if (this->unk84 != 0) {
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    }
}

}
