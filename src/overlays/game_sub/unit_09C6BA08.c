/* unit_09C6BA08: 0x09C6BA08-0x09C6BBDC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BA08_game_sub.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    char pad0[0x10];
    s32 owner;
    char pad14[4];
    u16 h18;
    char pad1A[0x26];
    Vec v40;
} Src;

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C2E478_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern void func_09C6BBE0_game_sub(Vec *, s32, s32, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6BA08_game_sub(Src *p, u8 a, u8 b) {
    Unk09D19760_19030_0 *o;
    s32 n;
    Unk09D19760_19030_0 *e;
    Unk089CC438 *g;
    Unk09D19760 *w;

    if (p == 0) {
        return;
    }
    g = D_089CC438;
    if (p->h18 != g->unk6AF0E) {
        return;
    }
    if (a == 1 && b < 2u) {
        e = (Unk09D19760_19030_0 *)D_09D19760_game_sub->unk19030.unk0;
        n = 0;
        if (e != 0) do {
            if ((u8)((e->unk20 & 0xFF000000) >> 24) == 12 && e->unk24 == 1 && e->unk2A < 2u && *(s32 *)&e->unkC == p->owner) {
                if (++n >= 4) {
                    e->unk48 |= 8;
                }
            }
            e = e->unk4;
        } while (e != 0);
    }
    o = func_09C2E478_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
    o->unk24 = a;
    vec_copy((Vec *)o->unk10, &p->v40);
    o->unk2A = b;
    *(s32 *)&o->unkC = p->owner;
    *(u16 *)((char *)o + 0x200) = p->h18;
    if (o->unk24 == 1) {
        func_09C6BBE0_game_sub((Vec *)o->unk10, 0, 5, o->unk2A);
    }
    w = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (w->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)w->unk19030.unk0;
        w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    w->unk19030.unk4++;
}
