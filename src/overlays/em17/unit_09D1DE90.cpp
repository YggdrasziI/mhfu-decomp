/* unit_09D1DE90: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DE90_em17.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder struct; field names are their offsets. */
struct Obj {
    char pad000[0x200];
    Vec v200;                /* 0x200 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x414 - 0x24C];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x504 - 0x4B4];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    char pad50A[0x5D0 - 0x50A];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x638 - 0x5E0];
    u32 w638;                /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;                 /* 0x6DB */
};

extern "C" {

void func_08865E40(Obj *o);
void func_09AB9070(Obj *o, Vec *v);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09D1DE90_em17(Obj *o, s32 id, u8 a2) {
    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 0:
    case 1:
    case 4:
    case 5:
    case 14:
    case 23:
    case 2:
    case 3:
        break;
    case 7:
    case 21:
        func_08865E40(o);
        o->f248 = 20.0f;
        o->timer = (s32)(vec_dist(&o->v200, &o->tgt) / o->f248) * 3;
        break;
    case 9:
        if (o->b6DB != 0) {
            o->h506 = 2;
            if ((s32)((o->w638 & 0x200) != 0) != 0) {
                o->h508 = 3;
                o->h504 = 0;
            } else {
                o->h508 = 0;
            }
            func_09AB9070(o, &o->tgt);
        }
        o->timer = 500;
        break;
    case 16:
        break;
    case 20:
        if (o->f248 <= 0.0f) {
            o->f248 = 20.0f;
        }
        if (o->b6DB != 0) {
            o->timer = vec_dist(&o->v200, &o->tgt) / o->f248;
        }
        break;
    }
    func_09AC8690(o, 2, id, a2);
}

}
