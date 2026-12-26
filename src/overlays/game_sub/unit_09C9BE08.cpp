/* unit_09C9BE08: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C9BE08_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C9BE08_game_sub: allocates an object with func_09C2F810_game_sub,
 * initialises it (func_09C56ED8_game_sub), copies a vector (VFPU), stores
 * a byte, a float, two halfwords and a byte, and pushes it at the head of
 * the list at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDFD0 *func_09C2F810_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C9BE08_game_sub(Vec *vec, s16 a1, s16 a2, u8 a3, f32 f, u8 t0) {
    Unk089BDFD0 *o;
    Unk09D19760 *w;

    o = func_09C2F810_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        (o)->func_09C56ED8_game_sub();
        vec_copy(&o->unk10, vec);
        o->unk24 = a3;
        o->unk3C = f;
        o->unk3A = a2;
        *(s16 *)&o->unk464 = a1;
        o->unk460 = t0;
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
