/* unit_09C7F3A0: 0x09C7F3A0-0x09C7F41C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F3A0_game_sub.
 */
/* unit_09C7F3A0: func_09C7F3A0_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern char *func_09C85698_game_sub(s32 kind, s16 id);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C7F3A0_game_sub(Vec *pos, s16 b, s32 id, s8 c, s8 d) {
    Unk09D19760_19030_0 *p;

    p = (Unk09D19760_19030_0 *)func_09C85698_game_sub(3, id);
    if (p != 0) {
        p->unk29 = c;
        p->unk38 = b;
        p->unk2B = d;
        p->unk3C = 1.0f;
        *(s32 *)&p->unkC = 0;
        vec_copy(&p->unk10, pos);
    }
}
