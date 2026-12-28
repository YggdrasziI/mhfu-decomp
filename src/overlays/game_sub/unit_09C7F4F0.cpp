/* unit_09C7F4F0: 0x09C7F4F0-0x09C7F568 (ULES01213, game_sub.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef float f32;

extern "C" void *func_09C85698_game_sub(int a, short b);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" void func_09C7F4F0_game_sub(Vec *pos, int a1, char a2, int a3, f32 f, char a4) {
    Unk089BDE18 *p = (Unk089BDE18 *)func_09C85698_game_sub(a1, a3);

    if (p != 0) {
        p->unk2B = a2;
        vec_copy(&p->unk10, pos);
        *(int *)&p->unkC = 0;
        p->unk3C = f;
        p->unk1A2 = a4;
    }
}
