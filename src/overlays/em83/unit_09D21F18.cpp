/* unit_09D21F18: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F18_em83.
 * Close relative of func_09D21B48_em21 (src/overlays/em21/unit_09D21B48.cpp).
 */
/* func_09D21F18_em83: state machine on the byte at +0x1D5 (6 states, jump
 * table), using the block at +0x790 and, in the last two states, a stack
 * vector passed to func_09ACD390. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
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
    char pad1D6[0x1F4 - 0x1D6];
    s32 val1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    char pad248[0x254 - 0x248];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 byte280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x410 - 0x2A4];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    s32 blk790[12]; /* 0x790 */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8CF8(Obj *o, s32 *q);
void func_09AC8DE0(Obj *o, s32 *q);
void func_09D28A78_em83(Obj *o, s32 a1);
void func_09ACD390(Obj *o, s32 a1, Vec *v, f32 f);
void func_09D28420_em83(Obj *o, s32 a1, s32 a2);

void func_09D21F18_em83(Obj *obj) {
    s32 *q;
    Vec v;
    Vec w;

    q = obj->blk790;
    func_09AD8778(obj, 2);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x7E, 0, 0);
        func_08865E40(obj);
        obj->f244 = 60.0f;
        obj->f254 = -2.75f;
        q[8] = 0;
        q[10] = 0;
        obj->byte4B6 = 2;
        break;
    case 1:
        q[9] = obj->val1F4;
        func_09AC8CF8(obj, q + 8);
        func_09AD8778(obj, 2);
        obj->byte4B6 = 2;
        if (obj->f204 > obj->f2A0) {
            obj->byte280 = 2;
            obj->state++;
            func_09D28A78_em83(obj, 0);
        }
        break;
    case 2:
        q[9] = obj->val1F4;
        func_09AC8DE0(obj, q + 8);
        func_09AD8778(obj, 2);
        obj->byte4B6 = 2;
        if (obj->f204 <= obj->f2A0) {
            obj->state++;
            obj->byte280 = 4;
            func_09D28A78_em83(obj, 0);
        }
        break;
    case 3:
        func_09AD8778(obj, 2);
        obj->byte4B6 = 2;
        if (obj->f204 <= obj->f2A0) {
            obj->state++;
            obj->flags410 &= ~2;
            obj->byte280 = 4;
            func_09AC5228(obj, 0x82, 0, 0);
        }
        break;
    case 4:
        func_09AD8778(obj, 2);
        obj->byte4B6 = 2;
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->byte4B6 = 0;
            obj->vfunc_88(2, 0x18, 4);
        }
        v.x = -150.0f;
        v.y = 50.0f;
        v.z = 200.0f;
        func_09ACD390(obj, 0x22, &v, 1.6f);
        if (obj->timer414 % 0x87 == 0) {
            func_09D28420_em83(obj, 0x57, 0x23);
        }
        break;
    case 5:
        if (obj->flag6DB) {
            obj->vfunc_88(2, 0x18, 4);
        }
        w.x = -150.0f;
        w.y = 50.0f;
        w.z = 200.0f;
        func_09ACD390(obj, 0x22, &w, 1.6f);
        if (obj->timer414 % 0x87 == 0) {
            func_09D28420_em83(obj, 0x57, 0x23);
        }
        break;
    }
}
}
