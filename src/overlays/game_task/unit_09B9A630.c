/* unit_09B9A630: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A630_game_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    u8 b0;
    u8 b1;
    char pad2[0x10 - 0x2];
    Vec pos;            /* 0x10 */
    char pad20[0x40 - 0x20];
    f32 f40;
    char pad44[0x48 - 0x44];
    f32 f48;
    char pad4C[0x4E - 0x4C];
    u16 h4E;
    u16 h50;
    u16 h52;
    char pad54[0x58 - 0x54];
    s16 h58;
    char pad5A;
    u8 b5B;
} Ent;

typedef struct Owner {
    char pad0[0x1E8];
    u8 type;            /* 0x1E8 */
    char pad1E9[0x220 - 0x1E9];
    f32 f220;
    f32 f224;
    f32 f228;
} Owner;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;            /* 0x0D */
    char padE[0x10 - 0xE];
    Owner *own;         /* 0x10 */
    char pad14[0x40 - 0x14];
    Vec v40;
    Vec v50;
    char pad60[0x8B - 0x60];
    u8 b8B;
    char pad8C[0x90 - 0x8C];
    s32 w90;
    s32 w94;
} Obj;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);

typedef struct Row3 { f32 f; f32 pad[2]; } Row3;
extern u8 D_09C0AAB0_game_task[];
extern Row3 D_09C0AAC8_game_task[];
extern Row3 D_09C0AACC_game_task[];
extern Row3 D_09C0AAD0_game_task[];
extern Mtx *func_08865F68(Owner *, s32);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}
#define RND() func_088900C4(D_08A631A0, 1)

void func_09B9A630_game_task(Obj *o, Ent *e)
{
    Vec v;
    Mtx *m;
    f32 y = e->pos.y;
    f32 scale;
    Owner *p = o->own;

    m = func_08865F68(p, D_09C0AAB0_game_task[o->kind]);
    v.x = D_09C0AAC8_game_task[o->kind].f;
    v.y = D_09C0AACC_game_task[o->kind].f;
    v.z = D_09C0AAD0_game_task[o->kind].f;
    vec_xform(m, &v, &v);
    e->pos.x = m->r[3].x;
    e->pos.y = m->r[3].y;
    e->pos.z = m->r[3].z;
    vec_add(&e->pos, &e->pos, &v);
    scale = 1.0f;
    if (o->b8B == 2) {
        scale *= 2.5f;
    }
    switch (e->b0) {
    case 0:
        e->b1 = 0;
        e->pos.y = y;
        e->f40 = 1.0f;
        break;
    case 1:
        e->b1 = 1;
        e->h52 = RND();
        e->h58 = 0x5B;
        e->b5B = RND() & 1;
        e->f48 = 20.0f * e->f40;
        e->f40 = scale;
        break;
    case 2:
        e->b1 = 1;
        e->h52 = RND();
        e->h58 = 0x5B;
        e->b5B = RND() & 1;
        e->f40 = 0.5f * scale;
        e->f48 = 15.0f * e->f40;
        break;
    }
}
