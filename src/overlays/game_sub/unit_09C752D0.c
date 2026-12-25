/* unit_09C752D0: 0x09C752D0-0x09C75418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C752D0_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C752D0_game_sub: allocates a node with func_09C2E6E8_game_sub,
 * initialises it (kind byte, scale, copy of the source vector), recurses
 * once with kind 8 for kinds 0 and 0x10, scales kind 0xB by 0.7 and pushes
 * the node at the head of the list at +0x19030 (count at +0x19034). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern char *func_09C2E6E8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C752D0_game_sub(Vec *src, u8 kind, f32 scale) {
    char *o;
    Unk09D19760 *p;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
    *(u8 *)(o + 0x24) = kind;
    *(s32 *)(o + 0xC) = 0;
    *(f32 *)(o + 0x3C) = scale;
    vec_copy((Vec *)(o + 0x10), src);

    if (kind < 5) {
        *(u16 *)(o + 0x3A) = func_088900C4(D_08A631A0, 1);
    }
    if (kind == 0 || kind == 0x10) {
        func_09C752D0_game_sub(src, 8, scale);
    }
    if (kind == 0xB) {
        *(f32 *)(o + 0x3C) *= 0.7f;
    }
    p = D_09D19760_game_sub;
    *(char **)(o + 0x8) = 0;
    *(char **)(o + 0x4) = 0;
    if (p->unk19030.unk0 != 0) {
        *(char **)(o + 0x4) = (char *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4 += 1;
}
