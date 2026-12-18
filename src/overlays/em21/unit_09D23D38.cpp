/* unit_09D23D38: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D38_em21.
 * State machine on the byte at +0x1D5 (states 0 to 2). C++ for the virtual
 * call.
 */
#pragma exceptions off
typedef int s32;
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
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x250 - 0x208];
    f32 f250; /* 0x250 */
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2CC - 0x2A4];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    s32 w790[16]; /* 0x790 */
};

extern "C" {
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0(Obj *o, s32 *q);
void func_09D1E460_em21(Obj *o, u8 a, u8 b);
void func_09D1E418_em21(Obj *o);
u8 func_09D288F0_em21(Obj *o, u8 a);

void func_09D23D38_em21(Obj *o) {
    s32 *s;
    u8 st;

    s = o->w790;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x7E, 0, 0);
        func_09D1E460_em21(o, 2, 0);
        o->f250 = 0.0f;
        o->f254 = -10.0f;
        o->f258 = 0.0f;
        s[8] = 0;
        s[10] = 0;
        break;
    case 1:
        s[9] = o->w1F4;
        func_09AC8DE0(o, s + 8);
        if (o->f204 >= o->f2A0) {
            o->b280 = 2;
        } else {
            o->b280 = 4;
        }
        if (func_09D288F0_em21(o, 1) == 1) {
            if (o->f204 < o->f2A0) {
                o->b280 = 4;
                o->f204 = o->f2A0;
                func_09D1E418_em21(o);
            }
        } else if (o->f204 < o->f2CC) {
            o->state++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->b280 = 0;
            o->f204 = o->f2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
}
