/* unit_09C60B50: func_09C60B50_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    Vec a;
    Vec b;
    Vec c;
    Vec d;
} Ent70B0;

extern "C" {
extern f32 D_09CE7030_game_sub[][3];
extern f32 D_09CE7034_game_sub[][3];
extern f32 D_09CE7038_game_sub[][3];
extern Ent70B0 D_09CE70B0_game_sub[];

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C60B50_game_sub(Unk089BDC38 *p, Vec *out, s16 flag) {
    s16 idx = p->unk60;
    u8 k;

    if (idx != -1) {
        k = p->unk24;
        if (k == 1 || (k == 3 && flag == 0)) {
            vec_copy(out, &D_09CE70B0_game_sub[idx].a);
            return;
        }
        vec_copy(out, &D_09CE70B0_game_sub[idx].c);
        return;
    }
    out->x = D_09CE7030_game_sub[p->unk24][0];
    out->y = D_09CE7034_game_sub[p->unk24][0];
    out->z = D_09CE7038_game_sub[p->unk24][0];
}
}
