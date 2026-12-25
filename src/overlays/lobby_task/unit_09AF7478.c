/* unit_09AF7478: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7478_lobby_task.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef struct Obj {
    char *vt;
    struct Obj *next;
    struct Obj *prev;
    char *ent;          /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[3];
    u8 step;            /* 0x28 */
    char pad29;
    u8 b2A;
    u8 b2B;
    char *mdl;          /* 0x2C */
    char *anim;         /* 0x30 */
    char pad34[4];
    s16 timer;          /* 0x38 */
    char pad3A[2];
    f32 f3C;
    char pad40[4];
    char *node;         /* 0x44 */
    s32 flags;          /* 0x48 */
    char pad4C[0x14];
    u16 h60;
    u16 h62;
    char pad64[0xC];
    Vec base;           /* 0x70 */
    Vec v80;
    Vec v90;
    Vec vA0;
    char *keys;         /* 0xB0 */
} Obj;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C60FC(Unk09A4F060 *, s32, char *, s32, Vec *, Vec *);
extern void func_09C75800(Vec *, s32, f32);

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *dst, Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09AF7478_lobby_task(Obj *o) {
    Mtx m;
    Vec v;
    f32 fall;

    if (o->timer == 5) {
        func_08883988(D_08A62D8C, 6, 0x30, 0, 0x80, o->kind, 0, 0, 0);
    }
    mtx_euler(&m, o->v90.x, o->v90.y, o->v90.z);
    vec_xform(&v, &o->v80, &m);
    fall = 9.8f * (f32)(o->timer * o->timer) / 30.0f / 2.0f;
    v.y -= fall - o->f3C;
    o->f3C = fall;
    func_08897BD8(&o->pos, &o->pos, &v);
    o->v90.x += 0.052359883f;
    if (*(u16 *)&o->timer == 8) {
        func_088C60FC(D_09A4F060, 1, o->ent, 0, &o->pos, &o->v90);
        func_09C75800(&o->pos, 0x11, 1.0f);
        func_08883988(D_08A62D8C, 3, 0x26, 0, 0x80, o->kind, 0, 0, 0);
    }
}
