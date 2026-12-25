/* unit_09A87748: 0x09A87748-0x09A878E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87748_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09A87748_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad_00[0x4];
    struct Node *next;
    char pad_08[0x4];
    u8 type;
    u8 kind;
    char pad_0E[0x32];
    Vec pos;
} Node;

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3p(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

u8 func_09A87748_game_task(Unk09A652A0 *self) {
    Node *n;
    u8 r;
    Vec a, b;
    f32 d;
    f32 dy;
    f32 dd;
    u8 k;

    r = 0;
    n = ((Node *)D_09C18FD0_game_task->unk502C);
    if (n != 0) {
        do {
            if (n->type == 10) {
                k = n->kind;
                if (k == 0 || k == 1 || k == 6 || k == 7) {
                    vec_copy((Vec *)((char *)self + 0x200), &a);
                    vec_copy(&n->pos, &b);
                    a.y = 0.0f;
                    b.y = 0.0f;
                    dist3p(&b, &a, &d);
                    dd = d;
                    if (self->unk204 > n->pos.y) {
                        dy = self->unk204 - n->pos.y;
                    } else {
                        dy = n->pos.y - self->unk204;
                    }
                    k = n->kind;
                    if ((k == 0 && dd <= 500.0f && dy <= 500.0f) ||
                        (k == 1 && dd <= 600.0f && dy <= 600.0f) ||
                        (k == 6 && dd <= 440.0f && dy <= 440.0f) ||
                        (k == 7 && dd <= 500.0f && dy <= 500.0f)) {
                        r = 1;
                    }
                }
            }
            n = n->next;
        } while (n != 0);
    }
    return r;
}
