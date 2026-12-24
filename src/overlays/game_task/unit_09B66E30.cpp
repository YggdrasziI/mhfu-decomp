/* unit_09B66E30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66E30_game_task.
 */
#include "unk_nodes.h"

/* func_09B66E30_game_task: among the nodes of the list at +0x502C (count
 * +0x5034) with the given ids and no flag at +0x76, finds the nearest one to
 * the point within a squared distance of 100, sets its flag and changes
 * its handler at +0x78. C++: pointer to member. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct Node {
    void *vt;
    struct Node *next;
    struct Node *prev;
    u8 xC;
    u8 xD;
    char padE[6];
    u8 x14;
    char pad15[3];
    u16 x18;
    char pad1A[0x22];
    u8 x3C;
    char pad3D[3];
    Vec4 pos;
    char pad50[0x26];
    u8 x76;
    char pad77;
    char pmf[12];
} Node;

static inline f32 dist2(Node *n, Vec4 *b) {
    f32 r;
    f32 *pr = &r;
    Vec4 *a = &n->pos;

    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
    return r;
}

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09BFB6C0_game_task;
extern f32 D_09BFB6C8_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_handler(Node *n) {
    F3 f;

    n->x14 = 0;
    f.a = D_09BFB6C0_game_task.a;
    f.b = D_09BFB6C0_game_task.b;
    f.c = D_09BFB6C8_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)n->pmf = *(PMF *)&f;
    }
}

void func_09B66E30_game_task(Unk09C18FD0 *t, u8 a, u8 b, u16 c, Vec4 *v) {
    Node *n;
    Node *best;
    f32 min;
    f32 d;

    if (t->unk5034 != 0) {
        best = 0;
        min = 100000000.0f;
        for (n = ((Node *)t->unk502C); n != 0; n = n->next) {
            if (n->x76 == 0 && n->xC == a && n->xD == b && n->x18 == c) {
                d = dist2(n, v);
                if (d <= 100.0f && d < min) {
                    min = d;
                    best = n;
                }
            }
        }
        if (best != 0) {
            best->x76 = 1;
            set_handler(best);
        }
    }
}

}
