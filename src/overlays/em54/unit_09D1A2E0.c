/* unit_09D1A2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A2E0_em54.
 * Sets up the object at p (type 0x1D) from the owner o, at its key point
 * `key`; kinds 1 and 2 are moved by D_09D35080_em54 turned by the matrix of
 * that key. Then links p at the head of the list at +0x502C of D_09C18FD0
 * (+0x5030 last added, +0x5034 count).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Sub {
    char pad0[0x16];
    s16 key;
    u8 idx;
} Sub;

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
    u8 pad1A[0x26];
    Vec pos;
    u8 pad50[0x16];
    u16 h66;
    u8 pad68[0x20];
    u8 b88, b89, b8A, b8B;
    u8 pad8C[4];
    s32 angX, angY, angZ, pad9C;
    s32 wA0, wA4, wA8, padAC;
    u8 padB0[0x14];
    u16 hC4;
    u8 padC6[0x1A];
    Sub sub;
} Obj;

extern char *D_09C18FD0;
extern Vec D_09D35080_em54;
extern void func_08865F24(char *, Vec *, s32);
extern Mtx *func_08865F68(char *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

void func_09D1A2E0_em54(Obj *p, char *o, s32 key, s32 kind, s32 idx, s32 ax, s32 ay) {
    Vec off;
    Mtx *m;
    Sub *sub;
    char *g;
    char *n;

    p->type = 0x1D;
    p->kind = kind;
    p->b88 = 0;
    p->b89 = 0;
    p->b8A = 0;
    p->b8B = 0;
    p->b15 = *(u16 *)(o + 0x1E6);
    p->bF = *(u8 *)(o + 0x1E9);
    sub = &p->sub;
    func_08865F24(o, &p->pos, key);
    p->hC4 = *(u8 *)(o + 0x1E8);
    p->owner = o;
    p->h66 = *(s32 *)(o + 0x1F4);
    p->angX = (u16)ax;
    p->angY = (u16)ay + *(s32 *)(o + 0x1F4);
    p->angZ = 0;
    p->wA0 = 0;
    p->wA4 = 0;
    p->wA8 = 0;
    switch (p->kind) {
    case 1:
    case 2:
        vec_copy(&D_09D35080_em54, &off);
        m = func_08865F68(o, key);
        vec_xform(m, &off);
        p->pos.x += off.x;
        p->pos.y += off.y;
        p->pos.z += off.z;
        break;
    }
    p->h18 = *(u16 *)(o + 0x29A);
    sub->idx = idx;
    sub->key = key;
    g = D_09C18FD0;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = (char *)p;
    } else {
        p->next = n;
        p->prev = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = (char *)p;
        *(char **)(g + 0x502C) = (char *)p;
    }
    *(char **)(g + 0x5030) = (char *)p;
    *(s32 *)(g + 0x5034) += 1;
}
