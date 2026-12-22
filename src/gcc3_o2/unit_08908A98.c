/* unit_08908A98: 0x08908A98-0x08908E1C (ULES01213)
 *
 * Counts or finds the sub-blocks of a type; memory pools of the library.
 * Bounds (hypothesis): 11 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

extern Alloc D_089B9238;
extern Free D_089B9244;

int func_08908A98(Block *b, int type) {
    Block *e;
    int n;
    if (b == 0) return 0;
    e = (Block *)((char *)b + b->size);
    b = (Block *)((char *)b + b->head);
    for (n = 0; b < e; b = (Block *)((char *)b + b->size))
        if (type == 0 || b->type == type) n++;
    return n;
}

Block *func_08908AF0(Block *b, int type, int n) {
    Block *e;
    if (b == 0) return 0;
    e = (Block *)((char *)b + b->size);
    b = (Block *)((char *)b + b->head);
    for (; b < e; b = (Block *)((char *)b + b->size))
        if ((type == 0 || b->type == type) && --n == -1) return b;
    return 0;
}

void func_08908B58(Alloc a, Free f) {
    if (a == 0) a = func_0880B6B4;
    if (f == 0) f = func_0880B6E0;
    D_089B9234[0] = a;
    D_089B9234[1] = a;
    D_089B9240[0] = f;
    D_089B9240[1] = f;
}

void func_08908B9C(Alloc a, Free f) {
    if (a == 0) a = func_0880B6B4;
    if (f == 0) f = func_0880B6E0;
    D_089B9238 = a;
    D_089B9244 = f;
}

void *func_08908BD0(u32 n) {
    if (n == 0) return 0;
    return func_08908CC4(0, n);
}

void *func_08908C08(u32 n) {
    if (n == 0) return 0;
    return func_08908CC4(1, n);
}

void func_08908C40(void *p) {
    if (p) func_08908D5C(0, p);
}

void func_08908C6C(void *p) {
    if (p) func_08908D5C(1, p);
}

void func_08908C98(void *p) {
    if (p) func_08908D5C(2, p);
}

void *func_08908CC4(int k, u32 n) {
    Pool *p;
    u32 r, e;
    if (n == 0) return 0;
    p = D_09A5F0F8[k];
    if (p) {
        n = (n + p->align) & ~p->align;
        r = p->cur;
        e = r + n;
        if (e <= p->end) {
            p->cur = e;
            p->count++;
            return (void *)r;
        }
    }
    return D_089B9234[k](n);
}

void func_08908D5C(int k, void *m) {
    Pool *p, *prev;
    if (m == 0) return;
    prev = 0;
    for (p = D_09A5F104[k]; p; prev = p, p = p->next) {
        if (m >= (void *)p && (u32)m < p->end) {
            if (--p->count == 0) {
                if (prev) prev->next = p->next;
                else D_09A5F104[k] = p->next;
                D_089B9240[k](p);
            }
            return;
        }
    }
    D_089B9240[k](m);
}
