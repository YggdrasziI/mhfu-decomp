/* unit_09C7F568: 0x09C7F568-0x09C7F5DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F568_game_sub.
 */
/* unit_09C7F568: func_09C7F568_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern u8 *func_09C85698_game_sub(s32 a, short b);

void func_09C7F568_game_sub(Vec *pos, u8 kind, u8 a, f32 f, u8 b) {
    Unk09D19760_19030_0 *p = (Unk09D19760_19030_0 *)func_09C85698_game_sub(kind, 0);
    if (p != 0) {
        p->unk2B = a;
        vec_copy(&p->unk10, pos);
        *(s32 *)&p->unkC = 0;
        p->unk3C = f;
        p->unk29 = b;
    }
}
