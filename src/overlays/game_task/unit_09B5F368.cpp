/* unit_09B5F368: 0x09B5F368-0x09B5F460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F368_game_task.
 */

/* func_09B5F368_game_task: three-step state on the byte at +0x1D5. Step 0
 * advances the step, clears +0x280, calls func_09AC5228_game_task(obj, 0x47,
 * 0, 0), func_09ABAEF0_game_task(obj), sets +0x523 and calls
 * func_09C97120(obj, 1, 0, 100.0f, 2.2f, low half of +0x414). Step 1 counts
 * +0x414 down and at zero advances the step and calls the virtual method at
 * vtable +0x88 with 0, 0x11, 4. Step 2 calls the same method when +0x6DB is
 * set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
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
    char pad004[0x1D5 - 0x4];
    u8 step; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    union {
        s32 w414; /* 0x414 */
        s16 h414;
    };
    char pad418[0x523 - 0x418];
    u8 b523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B5F368_game_task(Obj *obj) {
    switch (obj->step) {
    case 0:
        obj->step++;
        obj->b280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        func_09ABAEF0_game_task(obj);
        obj->b523 = 1;
        func_09C97120(obj, 1, 0, 100.0f, 2.2f, obj->h414);
        break;
    case 1:
        if (--obj->w414 <= 0) {
            obj->step++;
            obj->vfunc_88(0, 0x11, 4);
        }
        break;
    case 2:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0x11, 4);
        }
        break;
    }
}
}
