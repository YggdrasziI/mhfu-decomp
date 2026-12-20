/* unit_09B009B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B009B0_lobby_task.
 * Sets up a falling particle from an initial state block.
 * Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;


typedef struct Obj {
    void *vt;
    s32 flags;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    F3 pm; /* 0x1C */
    s32 kind; /* 0x28 */
    char *model;
    char *anim;
    u8 type; /* 0x34 */
    u8 step;
    u8 alpha;
    char pad37;
    s16 timer; /* 0x38 */
    s16 id;
    f32 speed; /* 0x3C */
    f32 angle; /* 0x40 */
    f32 scale; /* 0x44 */
    f32 jump; /* 0x48 */
    void *param; /* 0x4C */
    Vec pos; /* 0x50 */
    Vec base; /* 0x60 */
    Vec size; /* 0x70 */
    Vec rot; /* 0x80 */
    Vec spin; /* 0x90 */
} Obj;

typedef struct Init {
    f32 scale;
    f32 angle;
    f32 speed;
    f32 jump;
    Vec base;
    Vec rot;
    Vec spin;
} Init;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern F2 D_09B0E4A0_lobby_task;
extern f32 D_09B0E4A8_lobby_task;
extern s32 __ptmf_test(f32 *);

static inline void set_handler(Obj *o) {
    F3 pm;

    pm.a = D_09B0E4A0_lobby_task.a;
    pm.b = D_09B0E4A0_lobby_task.b;
    pm.c = D_09B0E4A8_lobby_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->pm = pm;
    }
}

void func_09B009B0_lobby_task(Obj *o, Init *in) {
    o->flags = 3;
    o->w8 = 0;
    o->wC = 0;
    set_handler(o);
    o->kind = 0x10000;
    o->type = 0;
    o->scale = in->scale;
    o->angle = in->angle;
    o->speed = in->speed;
    o->jump = in->jump;
    vec_copy(&in->base, &o->base);
    vec_copy(&in->rot, &o->rot);
    vec_copy(&in->spin, &o->spin);
}
