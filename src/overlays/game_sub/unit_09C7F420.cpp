/* unit_09C7F420: 0x09C7F420-0x09C7F484, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F420_game_sub.
 */
/* unit_09C7F420: func_09C7F420_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern "C" char *func_09C85698_game_sub(s32 a0, s16 a1);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" void func_09C7F420_game_sub(Vec *pos, f32 f, s32 id, s32 owner, s32 flag) {
    Unk089BDE18 *e;

    e = (Unk089BDE18 *)func_09C85698_game_sub(owner, id);
    if (e != 0) {
        e->unk3C = f;
        *(s32 *)&e->unkC = 0;
        e->unk1A2 = flag;
        vec_copy(&e->unk10, pos);
    }
}
