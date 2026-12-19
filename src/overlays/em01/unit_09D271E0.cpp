/* unit_09D271E0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D271E0_em01.
 */
/* func_09D271E0_em01: four-step state routine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */
#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef float f32;
typedef unsigned short u16;
typedef unsigned char u8;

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
    char pad004[0x80 - 0x4];
    char frame[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    char pos[0x80]; /* 0x200 */
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x523 - 0x4B7];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
s32 func_08864408(f32, char *, s32);
void func_08865A64(Obj *, s32);
void func_08865A9C(Obj *, s32);
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AD7A08(Obj *o, void *p, s32 a);
void func_09AD8768(Obj *o);

void func_09D271E0_em01(Obj *o) {
    func_09AD8768(o);
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        func_08865A64(o, 0x20000);
        if (o->kind == 1 || o->kind == 0x2A || o->kind == 0x25) {
            func_09AD7A08(o, o->pos, 0);
        }
        break;
    case 1:
        if (func_08864408(52.0f, o->frame, 0)) {
            o->state++;
            func_09AC5228(o, 0x4C, 0xC, 0);
            func_08865A9C(o, 0x20000);
        }
        break;
    case 2:
        if (--o->timer414 <= 0) {
            o->state++;
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    case 3:
        if (o->b6DB) {
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    }
}
}
