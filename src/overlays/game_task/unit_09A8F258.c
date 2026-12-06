/* unit_09A8F258: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F258_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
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

typedef struct Obj {
    char pad0[0x10];
    Mtx m;
    char pad50[0x30];
    char anim[0x10];
    f32 f90;
    char pad94[0x28];
    u16 uBC;
    char padBE[0x117];
    u8 step;
    u8 count;
    char pad1D7[0x29];
    Vec pos;
    char pad210[0x1E4];
    s32 timer;
} Obj;

extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_08865CEC(Obj *, s16);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern s32 func_08864408(float, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09C6EF18(Obj *, s32, s32);

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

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

void func_09A8F258_game_task(Obj *o, s32 a1) {
    Vec v;
    Vec out;

    switch (o->step) {
    case 0:
        o->step++;
        o->count = 0;
        func_088D5C74(o, 0xDA, 4, 0);
        func_08865CEC(o, 0);
        func_09A6F4C0_game_task(o, 0, 0, 1);
        break;
    case 1:
        if ((u8)func_08864408(28.0f, o->anim, 0) != 0 && a1 == 1) {
            o->step = 3;
            func_088D5C74(o, 0xE2, 6, 0x14);
        } else if ((u8)func_08864408(40.0f, o->anim, 0) == 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = -18.0f * cos_vfpu(6.2831855f * (90.0f * (o->f90 / 42.0f) / 360.0f));
            vec_xform(&o->m, &v, &out);
            o->pos.x += out.x;
            o->pos.z += out.z;
            if (o->timer % 7 == 0) {
                func_09C6EF18(o, 5, 9);
                func_09C6EF18(o, 8, 9);
            }
        } else {
            o->step++;
        }
        break;
    case 2:
        if ((u8)func_08864408(44.0f, o->anim, 0) != 0) {
            o->count++;
            if (a1 == 1 || (a1 == 0 && o->count >= 2)) {
                o->step++;
                func_088D5C74(o, 0xE2, 2, 0);
            }
        }
        break;
    case 3:
    default:
        if (!(o->uBC & 1)) {
            func_09A677F8_game_task(o, 0, 0xC, 0);
        }
        break;
    }
}
