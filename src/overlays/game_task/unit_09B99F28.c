/* unit_09B99F28: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B99F28_game_task.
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
extern s8 D_089AA1C8[];
extern s32 func_08866284(Owner *);
extern void func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

#define RAD(a) (6.2831855f * ((360.0f * (f32)(a) / 65536.0f) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void func_09B99F28_game_task(Obj *o, Ent *e)
{
    Vec v;
    u16 r;
    Owner *p = o->own;

    vec_copy(&o->v40, &e->pos);
    switch (e->b0) {
    case 0:
        break;
    case 1:
        v.x = p->f220 * (f32)((RND() & 0x7F) - 0x40);
        v.y = p->f224 * (f32)((RND() & 0x3F) - 0x20);
        v.z = 230.0f + p->f228 * (f32)((RND() & 0x7F) - 0x40);
        if (o->kind == 0x12) {
            v.z *= 2.0f;
        }
        vec_rot_y(&v, RAD(o->w94));
        e->pos.x += v.x;
        e->pos.y += v.y;
        e->pos.z += v.z;
        r = RND();
        e->b5B = r & 1;
        e->h52 = RND();
        e->h58 = 0x5B;
        if ((r >> 1) & 1) {
            e->h58 = -e->h58;
        }
        func_09ACB3E0_game_task(p, 0x1A, D_089AA1C8[p->type], func_08866284(p), 0, &e->pos, 1);
        break;
    }
}
