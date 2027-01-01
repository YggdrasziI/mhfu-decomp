/* unit_09B8EEF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8EEF8_game_task.
 */
#include "unk_ground.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, method) \
    static inline void name(Unk09C18FD0_502C *o) { \
        PMF pm = method; \
        if (pm) { \
            o->unk78 = pm; \
        } \
    }

SET_STATE(set_1E0, &Unk09C18FD0_502C::vfunc_28)

void Unk089BD72C::func_09B8EEF8_game_task() {
    f32 y;

    vec_copy((Vec *)(&this->unk40), (Vec *)(&this->unk50));
    this->unk1D = 99;
    if (this->unkC2 < 20) {
        this->func_09B67B98_game_task();
    } else {
        this->func_09B67BB8_game_task();
    }
    y = func_09C3FB70(D_09D1A060_game_sub, (Vec *)(&this->unk40), 0);
    if (this->unk40.y <= y) {
        this->unk1D = 0;
        set_1E0(this);
    }
}

}
