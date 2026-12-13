/* unit_09D26468: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26468_em20.
 * Same code as func_09D24D88_em17 (src/overlays/em17/unit_09D24D88.cpp) with other symbols.
 */
/* func_09D26468_em20: sets the byte at +0x5F0 to 5, then steps the byte
 * state at +0x1D5 (animation 0x60, virtual method at vtable +0x88). */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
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
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1D7 - 0x1D6];
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6; /* 0x1E6 */
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x523 - 0x281];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x638 - 0x5F1];
    u32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x77A - 0x6DC];
    s16 timer; /* 0x77A */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09D26468_em20(Obj *obj) {
    obj->b5F0 = 5;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x60, 0, 0);
        obj->b523 = 1;
        break;
    case 1:
        if ((bool)(obj->hBC & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AC5228(obj, 0x60, 0, 0);
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if ((bool)(obj->hBC & 1) == 0 && obj->flag6DB != 0) {
            func_09AC5228(obj, 0x60, 0, 0);
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    }
}
}
