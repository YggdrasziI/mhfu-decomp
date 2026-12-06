/* unit_09A9CFB0: 0x09A9CFB0-0x09A9D378, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9CFB0_game_task.
 */

/* func_09A9CFB0_game_task (game_task.ovl, ULES01213)
 *
 * Two-step routine on the byte at +0x1D5. Step 0 resets timers, starts an
 * animation and, when arg is 1, moves the object 55 units ahead along its
 * Y angle (VFPU rotation matrix), snapping its height through
 * func_09C3F640; step 1 counts down the timer at +0x414 and picks a follow-up
 * action from the flag words at +0x480/+0x484. Names and structures are
 * hypotheses read from the code.
 *
 * Speed setting. Locals are declared in reverse order of their stack slots.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline void vec_xform2(Mtx *m, Vec *src, Vec *dst) {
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
typedef struct SVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) SVec;

extern char *D_089CC438;
extern char *D_09D1A060;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_09C3F640(char *, char *, Vec *, float *);
extern u8 func_08865CB8(char *, s32, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09A9CFB0_game_task(char *o, s32 arg) {
    SVec ang;
    f32 h;
    Mtx m;
    Vec in;
    Vec pos;
    Vec out;
    Vec fv;

    *(s16 *)(o + 0x2BA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(s32 *)(o + 0x3F4) = 0;
        *(s16 *)(o + 0x320) = *(s32 *)(o + 0x1F4);
        func_088D5C74(o, 0x11, 0, 0);
        *(s32 *)(o + 0x414) = 30;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        if (arg == 1) {
            ang.x = 0;
            ang.y = *(s32 *)(o + 0x1F4);
            ang.z = 0;
            ang.w = 0;
            fv.x = a2r(ang.x);
            fv.y = a2r(ang.y);
            fv.z = a2r(ang.z);
            fv.w = 0.0f;
            mtx_identity(&m);
            mtx_euler(&m, fv.x, fv.y, fv.z);
            in.x = 0.0f;
            in.y = 0.0f;
            in.z = 55.0f;
            in.w = 0.0f;
            vec_xform2(&m, &in, &out);
            pos.x = *(f32 *)(o + 0x200) + out.x;
            pos.y = *(f32 *)(o + 0x204) + out.y;
            pos.z = *(f32 *)(o + 0x208) + out.z;
            if (func_09C3F640(D_09D1A060, o, &pos, &h) == 1) {
                *(f32 *)(o + 0x204) = h;
            }
            in.z = 55.0f;
            vec_xform2((Mtx *)(o + 0x10), &in, &out);
            *(f32 *)(o + 0x200) += out.x;
            *(f32 *)(o + 0x204) += out.y;
            *(f32 *)(o + 0x208) += out.z;
        }
        if (func_08865CB8(o, 0, 0x1B) == 1) {
            if (*(u8 *)(o + 0x460) == 0 && *(u8 *)(o + 0x461) == 9) {
                *(s8 *)(o + 0x675) += 1;
            }
        }
        break;
    case 1:
    default:
        if (*(s32 *)(o + 0x414) != 0) {
            if (--*(s32 *)(o + 0x414) < 0) {
                *(s32 *)(o + 0x414) = 0;
            }
        }
        if ((s32)(*(u16 *)(o + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) != 1) break;
        if (!(*(u16 *)(o + 0xBC) & 1) || (*(u32 *)(o + 0x484) & 0x2000) || (*(u32 *)(o + 0x480) & 0x100000)) {
            func_09A67778_game_task(o, 0, 0x3A, 0xC);
        } else if (((*(u32 *)(o + 0x484) & 0x400000) || (*(u32 *)(o + 0x484) & 0x4000)) && *(s32 *)(o + 0x414) == 0) {
            func_09A67778_game_task(o, 0, 0x38, 4);
        }
        break;
    }
}
