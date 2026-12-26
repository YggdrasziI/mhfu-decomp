/* unit_09CAED10: 0x09CAED10-0x09CAEEE8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAED10_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAED10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: same shape as func_09CAD878_game_sub. Gets a node from
 * func_09C2FE20_game_sub, calls its virtual at 0x18, initialises it with
 * func_09CAFDD8_game_sub, sets its type 0x2E, copies three vectors (VFPU)
 * to +0x10/+0xB0/+0xC0 and four words, links it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). If
 * func_09CAFDF0_game_sub fails, stores a pointer to a virtual member at
 * +0x4C (constant {0, 0x24, 0}: &Unk09D19760_19030_0::vfunc_24, the unit's .data at 0x09CF6958,
 * 12 bytes) and returns -1; otherwise returns the node word at +0x20.
 * Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAED10_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, s32 a4, Vec *va, Vec *vb, Vec *vc, char *w0, char *w1, char *w2, char *w3) {
    Unk089BE070 *n;
    Unk09D19760 *p;

    n = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return -1;
    }
    n->vfunc_18();
    n->func_09CAFDD8_game_sub(a0, a1, a2, a3, a4);
    n->unk60 = 0x2E;
    vec_copy(va, &n->unk10);
    vec_copy(vb, &n->unkB0);
    vec_copy(vc, &n->unkC0);
    n->unkF4 = w0;
    n->unkF8 = w1;
    n->unkFC = w2;
    n->unk104 = w3;
    p = D_09D19760_game_sub;
    n->unk8 = 0;
    n->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        n->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = n;
    }
    p->unk19030.unk0 = n;
    p->unk19030.unk4++;
    if ((u8)n->func_09CAFDF0_game_sub() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            n->unk4C = pm;
        }
        return -1;
    }
    return n->unk20;
}

}
