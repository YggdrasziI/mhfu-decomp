/* unit_09B005E0: 0x09B005E0-0x09B009F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B005E0_game_task.
 */

/* func_09B005E0_game_task: steps the byte state at +0x1D5 (jump table
 * jtbl_09C0DBD8_game_task, six cases). States 1 and 3 test a target with
 * func_09AD4318_game_task and pick an action from the 16-bit angle
 * difference between the words at +0x464 and +0x1F4; state 4 turns the
 * angle at +0x1F4 while the animation at +0x80 runs. C++ for the virtual
 * call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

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
u8 func_09AD4318_game_task(Obj *o, f32 range, f32 height, u16 ang);
void func_09B049F0_game_task(Obj *o);
s32 func_08864408(f32, char *, s32);
s32 func_08864348(f32, char *, s32);

void func_09B005E0_game_task(Obj *obj) {
    char *b = (char *)obj;
    u8 *sub = (u8 *)(b + 0x790);
    s32 d;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        if (*(u16 *)(b + 0x324) != 0x406) {
            *(f32 *)(b + 0x2C4) = 400.0f;
        }
        func_09AC5228_game_task(obj, 0x1E, 0, 0);
        break;
    case 1:
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            if (func_09AD4318_game_task(obj, 700.0f, 300.0f, 0x78E4) != 0xFF) {
                d = (u16)(*(s32 *)(b + 0x464) - *(s32 *)(b + 0x1F4));
                if (d < 0x3000) {
                    *(u8 *)(b + 0x1D5) = 4;
                    func_09AC5228_game_task(obj, 0x22, 0, 0);
                    *(u8 *)(b + 0x1D7) = 0;
                    sub[0xA] = 0;
                } else if (d > 0xD000) {
                    *(u8 *)(b + 0x1D5) = 4;
                    func_09AC5228_game_task(obj, 0x21, 0, 0);
                    *(u8 *)(b + 0x1D7) = 1;
                    sub[0xA] = 0;
                } else if (d > 0x5400 && d < 0xA600) {
                    obj->vfunc_88(3, 0, 4);
                } else {
                    *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                    func_09AC5228_game_task(obj, 0x20, 0, 0);
                }
            } else {
                func_09B049F0_game_task(obj);
            }
        }
        break;
    case 2:
        if (*(s8 *)(b + 0xBE) == 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            *(s32 *)(b + 0x414) = (*(u16 *)(b + 0x322) & 3) * 30 + 210;
        }
        break;
    case 3:
        if (func_09AD4318_game_task(obj, 500.0f, 200.0f, 0x8000) != 0xFF) {
            d = (u16)(*(s32 *)(b + 0x464) - *(s32 *)(b + 0x1F4));
            if (d > 0x5400 && d < 0xA600) {
                obj->vfunc_88(3, 0, 4);
            } else {
                *(s32 *)(b + 0x414) = *(s32 *)(b + 0x414) - 1;
                if (func_08864408(14.0f, b + 0x80, 0) != 0) {
                    if (d < 0x8000) {
                        if (*(s32 *)(b + 0x414) <= 0) {
                            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                            func_09AC5228_game_task(obj, 0x22, 0, 0);
                            *(u8 *)(b + 0x1D7) = 0;
                            sub[0xA] = 0;
                        }
                        *(s32 *)(b + 0x1F4) = *(s32 *)(b + 0x1F4) - 0x42;
                    } else {
                        if (*(s32 *)(b + 0x414) <= 0) {
                            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                            func_09AC5228_game_task(obj, 0x21, 0, 0);
                            *(u8 *)(b + 0x1D7) = 1;
                            sub[0xA] = 0;
                        }
                        *(s32 *)(b + 0x1F4) = *(s32 *)(b + 0x1F4) + 0x42;
                    }
                }
            }
        } else {
            *(u8 *)(b + 0x1D5) = 5;
            func_09AC5228_game_task(obj, 0x23, 0, 0);
        }
        break;
    case 4:
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            *(u8 *)(b + 0x1D5) = 2;
            func_09AC5228_game_task(obj, 0x20, 0, 0);
        } else {
            if (func_08864348(6.0f, b + 0x80, 0) != 0) {
                sub[0xA] = sub[0xA] + 1;
            } else if (func_08864348(122.0f, b + 0x80, 0) != 0) {
                sub[0xA] = 0;
            }
            if (sub[0xA] != 0) {
                if (*(u8 *)(b + 0x1D7) == 0) {
                    *(s32 *)(b + 0x1F4) = *(s32 *)(b + 0x1F4) - 0x1D7;
                } else {
                    *(s32 *)(b + 0x1F4) = *(s32 *)(b + 0x1F4) + 0x1D7;
                }
            }
        }
        break;
    case 5:
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            func_09B049F0_game_task(obj);
        }
        break;
    }
}
}
