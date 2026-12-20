/* unit_09A81FC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81FC0_game_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

struct Obj {
    char pad0[0xBC];
    u16 uBC;
    char padBE[0x146];
    f32 u204;
    char pad208[0x38];
    f32 u240;
    s32 u244;
    f32 u248;
    char pad24C[0x4];
    f32 u250;
    char pad254[0x4];
    f32 u258;
    char pad25C[0x24];
    u8 u280;
    char pad281[0x4B];
    f32 u2CC;
    char pad2D0[0x8E];
    s16 u35E;
    u16 u360;
    char pad362[0xEAA];
    u8 u120C;
    char pad120D[0x3EF];
    s16 u15FC;
};

static inline f32 a2r(s32 a) { return 9.58738e-5f * (f32)(s32)(u16)a; }
static inline f32 ang_rad(s32 a) { return 9.58738e-5f * (f32)(a & 0xFFFF); }
extern "C" {
extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern s32 func_08864348(f32, char *, s32);

void func_09A81FC0_game_task(Obj *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    Vec fw;

    switch (o->u120C) {
    case 0:
        func_09A75930_game_task(o, 0x45C, 4, 0);
        ang.x = 0;
        ang.y = o->u360 + 0x8000;
        ang.z = 0;
        ang.w = 0;
        fv.x = ang_rad(ang.x);
        fv.y = ang_rad(ang.y);
        fv.z = ang_rad(ang.z);
        fv.w = 0.0f;
        mtx_identity(&m);
        mtx_euler(&m, fv.x, fv.y, fv.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = -10.0f;
        vec_xform(&in, &m, &out);
        o->u240 = out.x;
        o->u244 = 0;
        o->u248 = out.z;
        ang.x = 0;
        ang.y = o->u360 + 0x8000;
        ang.z = 0;
        ang.w = 0;
        fw.x = ang_rad(ang.x);
        fw.y = ang_rad(ang.y);
        fw.z = ang_rad(ang.z);
        fw.w = 0.0f;
        mtx_identity(&m);
        mtx_euler(&m, fw.x, fw.y, fw.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 0.2f;
        vec_xform(&in, &m, &out);
        o->u250 = out.x;
        o->u258 = out.z;
        o->u15FC = 0;
        o->u280 = 2;
        o->u120C = 1;
        break;
    case 1:
        if (func_08864348(24.0f, (char *)o + 0x80, 0) != 0) {
            o->u280 = 3;
            o->u120C = 2;
        }
    case 2:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            if (++o->u15FC >= 4) {
                o->u240 = 0;
                o->u248 = 0;
                o->u250 = 0;
                o->u258 = 0;
                func_09A75930_game_task(o, 0x40A, 6, 0);
                o->u120C = 3;
            } else {
                func_09A75930_game_task(o, 0x45C, 0, 0x1C);
            }
        }
        break;
    case 3:
    default:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            func_09A77750_game_task(o, 0x11);
        }
        break;
    }
}
}
