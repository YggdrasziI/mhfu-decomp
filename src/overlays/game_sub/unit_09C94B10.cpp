/* unit_09C94B10: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94B10_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C94B10_game_sub: allocates an object with func_09C2F1F8_game_sub,
 * initialises it (func_09C56ED8_game_sub), copies vec to +0x70 and +0x10
 * (VFPU), stores owner at +0x64 and the float at +0x90, and pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDF08 *func_09C2F1F8_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C94B10_game_sub(u8 *owner, Vec *vec, f32 f) {
    Unk089BDF08 *o;
    Unk09D19760 *w;

    o = func_09C2F1F8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        vec_copy(&o->unk60.unk10, vec);
        vec_copy(&o->unk10, vec);
        o->unk60.unk4 = owner;
        o->unk60.unk30 = f;
        w = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (w->unk19030.unk0 != 0) {
            o->unk4 = w->unk19030.unk0;
            w->unk19030.unk0->unk8 = o;
        }
        w->unk19030.unk0 = o;
        w->unk19030.unk4++;
    }
}

}
