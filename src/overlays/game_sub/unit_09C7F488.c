/* unit_09C7F488: 0x09C7F488-0x09C7F4EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F488_game_sub.
 */
/* unit_09C7F488: func_09C7F488_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_nodes.h"

typedef int s32;
typedef signed char s8;
typedef float f32;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern char *func_09C85698_game_sub(s32 a, short b);

void func_09C7F488_game_sub(Vec *pos, s32 kind, s8 flag, f32 f) {
    Unk09D19760_19030_0 *e;

    e = (Unk09D19760_19030_0 *)func_09C85698_game_sub(kind, 0);
    if (e != 0) {
        e->unk2B = flag;
        vec_copy(&e->unk10, pos);
        *(s32 *)&e->unkC = 0;
        e->unk3C = f;
    }
}
