/* unit_09C94B10: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94B10_game_sub.
 */
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C94B10_game_sub: allocates an object with func_09C2F1F8_game_sub,
 * initialises it (func_09C56ED8_game_sub), copies vec to +0x70 and +0x10
 * (VFPU), stores owner at +0x64 and the float at +0x90, and pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

typedef int s32;
typedef float f32;

typedef struct Obj : Unk09D19760_19030_0 {
    char pad60[0x4];
    char *owner;
    char pad68[0x8];
    Vec pos2;
    char pad80[0x10];
    f32 f90;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2F1F8_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C94B10_game_sub(char *owner, Vec *vec, f32 f) {
    Obj *o;
    Unk09D19760 *w;

    o = func_09C2F1F8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        vec_copy(&o->pos2, vec);
        vec_copy(&o->unk10, vec);
        o->owner = owner;
        o->f90 = f;
        w = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (w->unk19030.unk0 != 0) {
            o->unk4 = (Obj *)w->unk19030.unk0;
            w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        w->unk19030.unk4++;
    }
}

}
