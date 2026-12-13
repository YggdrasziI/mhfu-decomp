/* unit_09D24F58: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24F58_em40.
 * Same code as func_09D25AE0_em01 (src/overlays/em01/unit_09D25AE0.cpp) with other symbols and constants.
 */
/* func_09D24F58_em40: state machine on the byte at +0x1D5 (states 0 to 2).
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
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
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x6DB - 0x4B4];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_08864408(f32, char *, s32);

void func_09D24F58_em40(Obj *o) {
    u8 st;

    o->h35E = 5;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x41, 0, 0);
        break;
    case 1:
        if (func_08864408(52.0f, o->sub80, 0) != 0) {
            if (func_08864408(122.0f, o->sub80, 0) == 0) {
                o->w1F4 -= (u16)(936.0f * o->f4B0);
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        o->w1F4 -= 8;
        o->vfunc_88(4, 0x14, 3);
        break;
    case 2:
        if (o->b6DB != 0) {
            o->vfunc_88(4, 0x14, 3);
        }
        break;
    }
}
}
