/* unit_09B5D970: 0x09B5D970-0x09B5DBD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D970_game_task.
 */

/* func_09B5D970_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-2);
 * state 0 calls func_09AC5228_game_task(obj, 0x46, 0, 0) and sets the
 * timer at +0x414 to 0x1518 for kind 2, state 1 calls
 * func_09ACD390_game_task(obj, 11, {0, 0, 10}, 1.0f), counts the timer
 * down and calls the virtual method at vtable +0x88 with (0, 0xC / 0xF /
 * 0x13, 4) by kind; state 2 calls it again while the byte at +0x6DB is
 * set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACD390_game_task(Obj *o, s32 a1, Vec *v, f32 f);
s32 func_09ACF618_game_task(Obj *o, s32 step, s32 max, s32 period);
void func_09AD4E58_game_task(Obj *o);

void func_09B5D970_game_task(Obj *obj, u16 kind) {
    Vec v = {0.0f, 0.0f, 10.0f, 0.0f};

    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        func_09AC5228_game_task(obj, 0x46, 0, 0);
        if (kind == 2) {
            obj->timer = 0x1518;
        }
        break;
    case 1:
        func_09ACD390_game_task(obj, 11, &v, 1.0f);
        if (kind == 2) {
            func_09ACF618_game_task(obj, 1, (s32)(0.6f * (f32)obj->h41E), 10);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            if (kind == 2) {
                func_09AD4E58_game_task(obj);
            }
            switch (kind) {
            case 0:
                obj->vfunc_88(0, 0xC, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0xF, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0x13, 4);
                break;
            }
        }
        break;
    case 2:
        if (obj->flag6DB) {
            switch (kind) {
            case 0:
                obj->vfunc_88(0, 0xC, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0xF, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0x13, 4);
                break;
            }
        }
        break;
    }
}
}
