/* unit_09D24578: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24578_em75.
 * Same list insertion as func_09D23210_em75. Names are hypotheses read from
 * the code.
 */
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char padC[4];
    Vec pos;
    char pad20[0x44];
    f32 f64;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern Obj *func_09C325B0(char *, s32);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D24578_em75(Vec *pos, f32 t) {
    Obj *c;
    char *g;

    c = func_09C325B0(D_09D19760, 0x51);
    if (c != 0) {
        func_09C56ED8(c);
        vec_copy(pos, &c->pos);
        c->f64 = t;
        g = D_09D19760;
        c->prev = 0;
        c->next = 0;
        if (((List *)(g + 0x19030))->head != 0) {
            c->next = ((List *)(g + 0x19030))->head;
            ((List *)(g + 0x19030))->head->prev = c;
        }
        ((List *)(g + 0x19030))->head = c;
        ((List *)(g + 0x19030))->count++;
    }
}
