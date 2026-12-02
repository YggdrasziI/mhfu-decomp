/* unit_09C670A8: 0x09C670A8-0x09C671F4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C670A8_game_sub.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[6];
    u8 b2B;
    char pad2C[0x10];
    f32 f3C;
    char pad40[0x200];
    Vec v240;
    Vec v250;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2DFC8_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09C670A8_game_sub(Vec *pos, s32 a, s32 b, f32 f, Vec *v) {
    Obj *o;
    char *g;

    o = func_09C2DFC8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->ent = 0;
        o->b24 = a;
        o->b2B = b;
        o->f3C = f;
        vec_copy(&o->pos, pos);
        vec_set(&o->v240, f, f, f, 0.0f);
        if (v == 0) {
            vec_zero(&o->v250);
        } else {
            vec_copy(&o->v250, v);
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
}
