/* unit_09B6B5D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B5D0_game_task.
 * Owns the pointer(s) to member at 0x09BFE090 ({0, -1, func_09B6AAF0_game_task}).
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void bind_draw(Unk09C18FD0_50A0 *p, Unk089BD35C *o, PMF pm) {
    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

void Unk089BD35C::func_09B6B5D0_game_task() {
    Unk089BD35C_E0 *e = this->unkE0;
    s16 i;

    for (i = 0; i < 2; i++, e++) {
        e->unk0 = i;
        e->unk8 = 0;
        e->unkA = 0;
        e->unkC = 0;
        e->unk4 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (e->unk4 != 0) {
            e->unk4->unk10 = i;
            bind_draw(e->unk4, this, (PMF)&Unk089BD35C::func_09B6AAF0_game_task);
            vec_copy(&this->unk40, &e->unk4->unk20);
            switch (e->unk0) {
            case 0:
                e->unk4->unk20.y += 5.0f;
                break;
            case 1:
                e->unk4->unk20.y += 1060.0f;
                break;
            }
        } else {
            e->unk4 = 0;
        }
    }
}

}
