/* unit_09B12B40: 0x09B12B40-0x09B12D80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12B40_game_task.
 */

/* func_09B12B40_game_task: steps the byte state at +0x1D5. State 0 sets +0x280
 * to 2, advances, sets up the velocity at +0x240 rotated by the facing angle;
 * state 1 clamps the height +0x204 against the ground +0x2CC and, once the
 * animation at +0x80 reaches frame 96, advances and picks the side (+0x1D6)
 * from the angle returned by func_09AC8AF0_game_task; state 2 calls the
 * virtual method at vtable +0x88 with (3, 8 or 9, 4) when +0x6DB is set.
 * C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E94(Obj *o);
s32 func_08864408(f32, char *, s32);
u16 func_09AC8AF0_game_task(Obj *o, Vec *a, Vec *b);

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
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

void func_09B12B40_game_task(Obj *obj) {
    char *b = (char *)obj;
    f32 y, g;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x280) = 2;
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        func_09AC5228_game_task(obj, 0x1E, 0, 0);
        *(f32 *)(b + 0x240) = 0.0f;
        *(f32 *)(b + 0x244) = 0.0f;
        *(f32 *)(b + 0x248) = -2.0f;
        *(f32 *)(b + 0x250) = 0.0f;
        *(f32 *)(b + 0x254) = 0.0f;
        *(f32 *)(b + 0x258) = 0.0f;
        rot_yp((Vec *)(b + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
        break;
    case 1:
        func_08865E94(obj);
        g = *(f32 *)(b + 0x2CC);
        y = *(f32 *)(b + 0x204);
        if (y <= g) {
            *(f32 *)(b + 0x204) = g;
        } else if (y > 1000.0f + g) {
            *(f32 *)(b + 0x204) = y - 20.0f;
        }
        if (func_08864408(96.0f, b + 0x80, 0) != 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            if ((u16)(func_09AC8AF0_game_task(obj, (Vec *)(b + 0x200), (Vec *)(b + 0x5D0)) - *(s32 *)(b + 0x1F4)) < 0x8000) {
                *(u8 *)(b + 0x1D6) = 0;
                obj->vfunc_88(3, 8, 4);
            } else {
                *(u8 *)(b + 0x1D6) = 1;
                obj->vfunc_88(3, 9, 4);
            }
        }
        break;
    case 2:
        if (*(u8 *)(b + 0x6DB) != 0) {
            if (*(u8 *)(b + 0x1D6) == 0) {
                obj->vfunc_88(3, 8, 4);
            } else {
                obj->vfunc_88(3, 9, 4);
            }
        }
        break;
    }
}
}
