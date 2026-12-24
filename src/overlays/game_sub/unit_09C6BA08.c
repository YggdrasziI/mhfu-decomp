/* unit_09C6BA08: 0x09C6BA08-0x09C6BBDC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BA08_game_sub.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    s32 owner;
    Vec pos;
    u32 w20;
    u8 b24;
    char pad25[5];
    u8 b2A;
    char pad2B[0x1D];
    u32 w48;
    char pad4C[0x1B4];
    u16 h200;
} Obj;

typedef struct {
    char pad0[0x10];
    s32 owner;
    char pad14[4];
    u16 h18;
    char pad1A[0x26];
    Vec v40;
} Src;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern Unk089CC438 *D_089CC438;
extern char *D_09D19760_game_sub;
extern Obj *func_09C2E478_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern void func_09C6BBE0_game_sub(Vec *, s32, s32, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6BA08_game_sub(Src *p, u8 a, u8 b) {
    Obj *o;
    s32 n;
    Obj *e;
    char *g;

    if (p == 0) {
        return;
    }
    g = (char *)D_089CC438;
    if (p->h18 != *(u16 *)(g + 0x6AF0E)) {
        return;
    }
    if (a == 1 && b < 2u) {
        e = ((List *)(D_09D19760_game_sub + 0x19030))->head;
        n = 0;
        if (e != 0) do {
            if ((u8)((e->w20 & 0xFF000000) >> 24) == 12 && e->b24 == 1 && e->b2A < 2u && e->owner == p->owner) {
                if (++n >= 4) {
                    e->w48 |= 8;
                }
            }
            e = e->next;
        } while (e != 0);
    }
    o = func_09C2E478_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub(o);
    o->b24 = a;
    vec_copy(&o->pos, &p->v40);
    o->b2A = b;
    o->owner = p->owner;
    o->h200 = p->h18;
    if (o->b24 == 1) {
        func_09C6BBE0_game_sub(&o->pos, 0, 5, o->b2A);
    }
    g = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (((List *)(g + 0x19030))->head != 0) {
        o->next = ((List *)(g + 0x19030))->head;
        ((List *)(g + 0x19030))->head->prev = o;
    }
    ((List *)(g + 0x19030))->head = o;
    ((List *)(g + 0x19030))->count++;
}
