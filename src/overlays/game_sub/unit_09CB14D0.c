/* unit_09CB14D0: 0x09CB14D0-0x09CB1700, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB14D0_game_sub.
 */
#include "unk_objects.h"

/* func_09CB14D0_game_sub: allocates an object (func_09C307D8_game_sub),
 * initialises it (func_09C56ED8_game_sub), stores its parameters, pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034); for kind 4 sets its position from a rotated offset and calls
 * func_09ACB3E0. Field names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;   /* 0x04 */
    struct Obj *prev;   /* 0x08 */
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[0x60 - 0x20];
    s32 w60;            /* 0x60 */
    f32 f64;            /* 0x64 */
    f32 f68;            /* 0x68 */
    s32 w6C;            /* 0x6C */
    Vec v70;            /* 0x70 */
    s32 w80;            /* 0x80 */
    s32 w84;            /* 0x84 */
    s32 w88;            /* 0x88 */
    s32 w8C;            /* 0x8C */
    s32 w90;            /* 0x90 */
    s32 w94;            /* 0x94 */
    u8 b98;             /* 0x98 */
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C307D8_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09CB14D0_game_sub(s32 a, char *owner, Vec *pos, f32 x, f32 y, s32 c,
                            s32 d, s32 e, s32 f, s32 g, s32 h, u8 i) {
    Obj *o;
    char *gl;
    char *own;
    Vec v;

    o = func_09C307D8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->w60 = a;
        o->owner = owner;
        vec_copy(&o->v70, pos);
        o->f64 = x;
        o->f68 = y;
        o->w6C = c;
        o->w80 = d;
        o->w84 = e;
        o->w88 = f;
        o->w8C = g;
        o->w90 = h;
        o->w94 = 0;
        o->b98 = i;
        gl = D_09D19760_game_sub;
        o->prev = 0;
        o->next = 0;
        if (((List *)(gl + 0x19030))->head != 0) {
            o->next = ((List *)(gl + 0x19030))->head;
            ((List *)(gl + 0x19030))->head->prev = o;
        }
        ((List *)(gl + 0x19030))->head = o;
        ((List *)(gl + 0x19030))->count++;
        switch (o->w60 & 0xF) {
        case 4:
            own = o->owner;
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_rot_y(&v, o->f68);
            vec_add(&o->v70, &v, &o->pos);
            func_09ACB3E0((UnkObj_A *)own, o->w88, o->w8C, func_08866284((UnkObj_A *)own), 1, &o->pos, o->w90);
            break;
        }
    }
}
