/* unit_09AFFCE8: 0x09AFFCE8-0x09AFFEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFCE8_game_task.
 */

/* func_09AFFCE8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; state 1 moves the position along the facing
 * angle until the animation at +0x80 ends, then advances; state 2 counts down
 * the word at +0x414 and calls its virtual method at vtable +0x88 with
 * (0, 9, 4). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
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
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACC3A0_game_task(Obj *o);
s32 func_08864408(f32, char *, s32);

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

void func_09AFFCE8_game_task(Obj *obj) {
    char *b = (char *)obj;
    Vec v;

    func_09AD8778_game_task(obj, 2);
    *(u8 *)(b + 0x4B6) = 2;
    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        func_09AC5228_game_task(obj, 0x3F, 0, 0);
        func_09ACC3A0_game_task(obj);
        break;
    case 1:
        if (func_08864408(30.0f, b + 0x80, 0) == 0 && *(s8 *)(b + 0xBE) == 0) {
            v.x = 21.428572f * *(f32 *)(b + 0x220);
            v.y = 0.0f;
            v.z = 0.0f;
            rot_yp(&v, 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
            *(f32 *)(b + 0x200) = *(f32 *)(b + 0x200) + v.x;
            *(f32 *)(b + 0x208) = *(f32 *)(b + 0x208) + v.z;
        }
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            func_09AC5228_game_task(obj, 0x44, 0, 0);
        }
        break;
    case 2:
        if (--*(s32 *)(b + 0x414) <= 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            obj->vfunc_88(0, 9, 4);
        }
        break;
    }
}
}
