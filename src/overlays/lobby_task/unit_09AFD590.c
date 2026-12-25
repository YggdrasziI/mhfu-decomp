/* unit_09AFD590: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD590_lobby_task.
 * Names are hypotheses read from the code.
 */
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

typedef struct Obj {
    char *vtbl;         /* 0x00 */
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    char pm[0xC];       /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    char pad39;
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    s16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    u8 b48;             /* 0x48 */
    char pad49[7];
    Vec pos;            /* 0x50 */
    Vec v60;            /* 0x60 */
    Vec ang;            /* 0x70 */
    s32 w80[4];         /* 0x80 */
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern void *func_08897BD8(Vec *, Vec *, Vec *);

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n != 0);
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09AFD590_lobby_task(Obj *o) {
    Mtx m;
    Vec v;
    Vec a;
    f32 d;

    if (o->frame > (u16)o->h3E) {
        o->flags &= ~1;
        return;
    }
    clear((char *)&v, 16);
    v.z = o->v60.x;
    a.x = 9.58738019107841e-05f * (f32)(o->w80[0] & 0xFFFF);
    a.y = 9.58738019107841e-05f * (f32)(o->w80[1] & 0xFFFF);
    a.z = 9.58738019107841e-05f * (f32)(o->w80[2] & 0xFFFF);
    a.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, a.x, a.y, a.z);
    vec_xform(&m, &v, &v);
    d = 9.8f * (f32)(o->frame * o->frame) / 30.0f / 2.0f;
    v.y -= d - o->v60.y;
    o->v60.y = d;
    func_08897BD8(&o->pos, &o->pos, &v);
    if (o->pos.y < 0.0f) {
        o->flags &= ~1;
        return;
    }
    o->ang.x += ANG((u32)(o->h40 << 24));
    o->ang.y += ANG((u32)(o->h42 << 24));
    o->ang.z += ANG((u32)(o->h44 << 24));
}
