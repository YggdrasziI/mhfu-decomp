/* unit_09D25110: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25110_em17.
 */
/* func_09D25110_em17: four-step state routine on the byte at +0x1D5 with a
 * countdown on the word at +0x414. C++ for the virtual call at vtable +0x88. */
#pragma exceptions off

typedef int s32;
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
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x9C */
    char pad0A0[0xBC - 0xA0];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D25110_em17(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x74, 0, 0);
        func_09C97120(o, 1, 0x22, 150.0f, 3.0f, (s32)(o->timer + o->f9C / 2.0f));
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5228(o, 0x76, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    }
}
}
