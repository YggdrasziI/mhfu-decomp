/* unit_09C8A430: 0x09C8A430-0x09C8A56C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8A430_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C8A430_game_sub: if the owner passes func_08865BAC and the
 * func_09C8FD00/func_09C91320 test fails, allocates a node with
 * func_09C2EE50, initialises it, copies the vector and pushes it at the
 * head of the list at +0x19030 of D_09D19760_game_sub (count at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2EE50_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern s16 func_09C8FD00_game_sub(Vec *, void *, s32, s32, s32);
extern s32 func_09C91320_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C8A430_game_sub(void *owner, s32 a, s32 b, f32 f) {
    Vec v;
    Unk09D19760_19030_0 *n;
    Unk09D19760 *p;

    if (owner == 0) return;
    if ((u8)func_08865BAC((UnkObj_A *)owner) == 0) return;
    if ((u8)func_09C91320_game_sub(&v, func_09C8FD00_game_sub(&v, owner, a, b, 0), f) != 0) return;
    n = func_09C2EE50_game_sub(D_09D19760_game_sub);
    if (n == 0) return;
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)n);
    n->unk24 = a;
    n->unkC = (UnkObj_A *)owner;
    n->unk3C = f;
    vec_copy(&v, (Vec *)n->unk10);
    n->unk2B = b;
    n->unk2A = 0;
    p = D_09D19760_game_sub;
    n->unk8 = 0;
    n->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        n->unk4 = (Unk09D19760_19030_0 *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)n;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    p->unk19030.unk4++;
}
