/* unit_09B9C948: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C948_game_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_ident(Mtx *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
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

static inline void mtx_mul(Mtx *a, Mtx *b, Mtx *dst) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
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

void func_09B9C948_game_task(char *o) {
    Mtx m;
    Mtx rot;
    Vec v;
    Vec r;

    mtx_copy(&m, (Mtx *)(o + 0xE0));
    mtx_ident(&rot);
    mtx_euler(&rot, 0.0628318563f, -0.541052103f, -3.0473452f);
    mtx_mul(&rot, &m, &rot);
    v.w = 0.0f;
    v.x = *(f32 *)(*(char **)(o + 0x34) + 0x10);
    v.y = *(f32 *)(*(char **)(o + 0x34) + 0x14);
    v.z = *(f32 *)(*(char **)(o + 0x34) + 0x18);
    vec_xform(&rot, &v, &r);
    *(f32 *)(o + 0x50) = m.r[3].x;
    *(f32 *)(o + 0x54) = m.r[3].y;
    *(f32 *)(o + 0x58) = m.r[3].z;
    *(f32 *)(o + 0x50) += r.x;
    *(f32 *)(o + 0x54) += r.y;
    *(f32 *)(o + 0x58) += r.z;
    v.w = 0.0f;
    v.x = *(f32 *)(*(char **)(o + 0x34) + 0x1C);
    v.y = *(f32 *)(*(char **)(o + 0x34) + 0x20);
    v.z = *(f32 *)(*(char **)(o + 0x34) + 0x24);
    vec_xform(&rot, &v, &r);
    *(f32 *)(o + 0x40) = m.r[3].x;
    *(f32 *)(o + 0x44) = m.r[3].y;
    *(f32 *)(o + 0x48) = m.r[3].z;
    *(f32 *)(o + 0x40) += r.x;
    *(f32 *)(o + 0x44) += r.y;
    *(f32 *)(o + 0x48) += r.z;
}
