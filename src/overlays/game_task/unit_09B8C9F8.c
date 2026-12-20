/* unit_09B8C9F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C9F8_game_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} Mtx;

extern char *D_089CC438;
extern char *D_09D19760;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(char *, u16, u8);
extern void func_0886171C(char *, s32, char *, s32);
extern f32 func_09B8CDC8_game_task(f32);
extern f32 func_09B8CDF0_game_task(f32, f32);

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define ANG2(x) (6.2831855f * (360.0f * (f32)(u32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline f32 to_rad(u32 a) {
    return 6.2831855f * (360.0f * (f32)a / 65536.0f / 360.0f);
}
static inline u8 is_current(char *o, char *g) {
    return *(u16 *)(o + 0x18) == *(u16 *)(g + 0x6AF0E);
}

void func_09B8C9F8_game_task(char *o, char *part) {
    Mtx m;
    char *g;
    char *mdl;
    char *list;
    s32 tex;
    u32 ay;
    u32 ax;
    f32 x, y, z;

    if (is_current(o, D_089CC438) != 0) {
        g = D_09D19760;
        mdl = g + 0x19040;
        list = g + 0x19460;
        z = *(f32 *)(part + 0x28);
        y = *(f32 *)(part + 0x24);
        x = *(f32 *)(part + 0x20);
        mtx_identity(&m);
        m.r[3].x = x;
        m.r[3].y = y;
        m.r[3].z = z;
        tex = 0x95;
        if (*(u8 *)(o + 0xE0) == 0) {
            ay = TO_ANG(func_09B8CDF0_game_task(*(f32 *)(o + 0xA0), *(f32 *)(o + 0xA8)));
            ax = TO_ANG(-func_09B8CDF0_game_task(*(f32 *)(o + 0xA4), func_09B8CDC8_game_task(*(f32 *)(o + 0xA0) * *(f32 *)(o + 0xA0) + *(f32 *)(o + 0xA8) * *(f32 *)(o + 0xA8))));
            rot_x(&m, to_rad(ax));
            rot_y(&m, to_rad(ay));
        } else {
            rot_x(&m, ANG(*(s32 *)(o + 0x90)));
            rot_y(&m, ANG(*(s32 *)(o + 0x94)));
        }
        func_08862354(&m, mdl + 0x10);
        func_08862BB8(mdl, tex, 0xFF);
        func_0886171C(mdl, 0, list, (u8)tex);
    }
}
