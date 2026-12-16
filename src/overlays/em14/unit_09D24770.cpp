/* func_09D24770_em14: steps the byte state at +0x1D5 (four states);
 * a zero byte argument first calls func_09AD8778(obj, 4), an argument other
 * than 1 ends with func_09ACD3F0(obj, 2). C++ for the virtual call at
 * vtable +0x88. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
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
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x9C */
    char pad0A0[0xBC - 0xA0];
    u16 flagsBC; /* 0xBC */
    s8 bBE; /* 0xBE */
    char pad0BF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 b523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09ACD3F0(Obj *o, s32 a1);
void func_09AD09E8(Obj *o);
u8 func_09D1F9A8_em14(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Obj *o);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D24770_em14(Obj *obj, u8 arg) {
    if (arg == 0) {
        func_09AD8778(obj, 4);
    }
    switch (obj->state) {
    case 0:
        obj->state++;
        if (func_09D1F9A8_em14(obj) == 1) {
            obj->flag280 = 0;
            obj->state++;
            func_09AC5228(obj, 0x61, 0, 0);
            if (arg == 1) {
                func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
            }
        } else {
            obj->flag280 = 4;
            if (obj->h324 != 0x451) {
                func_09AC5228(obj, 0x69, 0, 0);
            }
        }
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        obj->b523 = 1;
        break;
    case 1:
        if (obj->bBE != 0) {
            obj->flag280 = 4;
        } else {
            obj->flag280 = 0;
        }
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->flag280 = 0;
        obj->state++;
        func_09AC5228(obj, 0x61, 0, 0);
        if (arg == 1) {
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD09E8(obj);
            if (arg != 1) {
                obj->vfunc_88(4, 0x11, 3);
            } else {
                obj->vfunc_88(4, 0x17, 3);
            }
        }
        break;
    case 3:
        if (obj->flag6DB != 0) {
            switch (arg) {
            case 0:
            default:
                obj->vfunc_88(4, 0x11, 3);
                break;
            case 1:
                obj->vfunc_88(4, 0x17, 3);
                break;
            }
        }
        break;
    }
    if (arg != 1) {
        func_09ACD3F0(obj, 2);
    }
}
}
