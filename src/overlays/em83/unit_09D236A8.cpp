/* unit_09D236A8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D236A8_em83.
 * Close to func_09D23A48_em21 (src/overlays/em21/unit_09D23A48.cpp).
 */
/* func_09D236A8_em83: steps the byte state at +0x1D5 (six states),
 * choosing animation ids for func_09AC5228 from the low bit of the
 * halfword argument; arguments 2 and 3 take the timed paths (word at +0x414),
 * the others wait for bit 0 of the halfword at +0xBC to clear. C++ for the
 * virtual call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
typedef short s16;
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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    u8 pad1D6;
    u8 flag1D7; /* 0x1D7 */
    char pad1D8[0x200 - 0x1D8];
    char b200[0x298 - 0x200]; /* 0x200 */
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x410 - 0x29A];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x6DB - 0x462];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Obj *o);
void func_09D1E850_em83(Obj *o, s32 a1);
void func_09AD7A08(Obj *o, void *p, s32 a);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D236A8_em83(Obj *obj, s16 arg) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x4A : 0x45), 0, 0);
        switch (arg) {
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
            func_09AD7A08(obj, obj->b200, 0);
            break;
        default:
            obj->timer = 3;
            break;
        }
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x4B : 0x46), 0, 0);
        obj->flag1D7 = 0;
        break;
    case 2:
        switch (arg) {
        case 2:
        case 3:
            if (--obj->timer <= 0) {
                obj->flag1D7 = 1;
            }
            break;
        default:
            if ((bool)(obj->flagsBC & 1) == 0) {
                if (--obj->timer <= 0) {
                    obj->flag1D7 = 1;
                }
            }
            break;
        }
        if (obj->flag1D7 != 0) {
            obj->state++;
            func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x80 : 0x81), 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        obj->timer = 0;
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x7C : 0x47), 0, 0);
        break;
    case 4:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->b460 = obj->b298;
        obj->b461 = obj->b299;
        switch (arg) {
        case 2:
        case 3:
            obj->state++;
            obj->vfunc_88(0, 0x16, 4);
            break;
        default:
            func_09D1E850_em83(obj, 0);
            break;
        }
        break;
    case 5:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    }
}
}
