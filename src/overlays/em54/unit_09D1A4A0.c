/* unit_09D1A4A0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A4A0_em54.
 * If the id at +0x18 of s is the current one (+0x6AF0E of D_089CC438),
 * allocates a 0x2E0-byte object (type 0x1D) from the heap at
 * D_09C18FD0 + 0x5000, copies the owner, angles and positions of s into it and
 * links it at the head of the list at +0x502C.
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char *vt;
    char *next;
    char *prev;
    u8 type;
    u8 kind;
    u8 padE;
    u8 bF;
    char *owner;
    u8 pad14;
    u8 b15;
    u8 pad16[2];
    u16 h18;
    u16 h1A;
    u8 pad1C[0x24];
    Vec pos;
    u8 pad50[0x16];
    u16 h66;
    u8 pad68[0x20];
    u8 b88, b89, b8A, b8B;
    u8 pad8C[4];
    s32 angX, angY, angZ, pad9C;
    Vec vA0;
    u8 padB0[0x14];
    s16 hC4;
} Obj;

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern char D_089BEB90;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158(s32, char *);
extern void func_09B67078(Unk09C18FD0_502C *);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0x2E0);
    if ((p = func_09B67158(0x2E0, mem)) != 0) {
        func_09B67078((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BEB90;
    }
    return p;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09D1A4A0_em54(char *o, Obj *s, s32 kind, s32 b8B) {
    char *mem;
    Obj *p;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    if ((s32)(s->h18 == cur_id((char *)D_089CC438)) != 0) {
        mem = func_08859B44(&D_09C18FD0->unk5000, 0x2E0, 0x10);
        p = (Obj *)(mem != 0 ? make(mem) : 0);
        if (p != 0) {
            p->type = 0x1D;
            p->kind = kind;
            p->b88 = 0;
            p->b89 = 0;
            p->b8A = 0;
            p->b8B = b8B;
            p->b15 = s->b15;
            p->bF = s->bF;
            p->hC4 = s->hC4;
            p->owner = s->owner;
            p->h66 = s->angY;
            p->angX = s->angX;
            p->angY = s->angY;
            p->angZ = s->angZ;
            p->h18 = s->h18;
            vec_copy(&s->pos, &p->pos);
            vec_copy(&s->vA0, &p->vA0);
            p->h1A = s->h1A;
            g = D_09C18FD0;
            n = g->unk502C;
            if (n == 0) {
                g->unk502C = (Unk09C18FD0_502C *)p;
            } else {
                p->next = (void *)n;
                p->prev = 0;
                g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
                g->unk502C = (Unk09C18FD0_502C *)p;
            }
            g->unk5030 = (Unk09C18FD0_502C *)p;
            g->unk5034 += 1;
        }
    }
}
