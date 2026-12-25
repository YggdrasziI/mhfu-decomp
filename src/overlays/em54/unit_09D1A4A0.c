/* unit_09D1A4A0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A4A0_em54.
 * If the id at +0x18 of s is the current one (+0x6AF0E of D_089CC438),
 * allocates a 0x2E0-byte object (type 0x1D) from the heap at
 * D_09C18FD0 + 0x5000, copies the owner, angles and positions of s into it and
 * links it at the head of the list at +0x502C.
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09D1A4A0_em54(char *o, Unk09C18FD0_502C *s, s32 kind, s32 b8B) {
    char *mem;
    Unk09C18FD0_502C *p;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    if ((s32)(s->unk18 == cur_id(D_089CC438)) != 0) {
        mem = func_08859B44(&D_09C18FD0->unk5000, 0x2E0, 0x10);
        p = (Unk09C18FD0_502C *)(mem != 0 ? make(mem) : 0);
        if (p != 0) {
            p->unkC = 0x1D;
            p->unkD = kind;
            p->unk88 = 0;
            p->unk89 = 0;
            p->unk8A = 0;
            p->unk8B = b8B;
            p->unk15 = s->unk15;
            p->unkF = s->unkF;
            p->unkC4 = s->unkC4;
            p->unk10 = (UnkObj_A *)((char *)s->unk10);
            p->unk66 = s->unk90[1];
            p->unk90[0] = s->unk90[0];
            p->unk90[1] = s->unk90[1];
            p->unk90[2] = s->unk90[2];
            p->unk18 = s->unk18;
            vec_copy((Vec *)s->unk40, (Vec *)p->unk40);
            vec_copy((Vec *)s->unkA0, (Vec *)p->unkA0);
            p->unk1A = s->unk1A;
            g = D_09C18FD0;
            n = g->unk502C;
            if (n == 0) {
                g->unk502C = (Unk09C18FD0_502C *)p;
            } else {
                *(char **)&p->unk4 = (void *)n;
                *(char **)&p->unk8 = 0;
                g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
                g->unk502C = (Unk09C18FD0_502C *)p;
            }
            g->unk5030 = (Unk09C18FD0_502C *)p;
            g->unk5034 += 1;
        }
    }
}
