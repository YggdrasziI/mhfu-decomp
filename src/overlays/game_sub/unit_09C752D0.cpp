/* unit_09C752D0: 0x09C752D0-0x09C75418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C752D0_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C752D0_game_sub: allocates a node with func_09C2E6E8_game_sub,
 * initialises it (kind byte, scale, copy of the source vector), recurses
 * once with kind 8 for kinds 0 and 0x10, scales kind 0xB by 0.7 and pushes
 * the node at the head of the list at +0x19030 (count at +0x19034). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern Unk089BDDA0 *func_09C2E6E8_game_sub(Unk09D19760 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C752D0_game_sub(Vec *src, u8 kind, f32 scale) {
    Unk089BDDA0 *o;
    Unk09D19760 *p;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    (o)->func_09C56ED8_game_sub();
    o->unk24 = kind;
    o->unkC = 0;
    o->unk3C = scale;
    vec_copy(&o->unk10, src);

    if (kind < 5) {
        *(u16 *)&o->unk3A = func_088900C4(D_08A631A0, 1);
    }
    if (kind == 0 || kind == 0x10) {
        func_09C752D0_game_sub(src, 8, scale);
    }
    if (kind == 0xB) {
        o->unk3C *= 0.7f;
    }
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4 += 1;
}

}
