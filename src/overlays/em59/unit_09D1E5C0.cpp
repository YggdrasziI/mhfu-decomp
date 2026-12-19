/* unit_09D1E5C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E5C0_em59.
 */
/* State machine on the byte at +0x1D5: state 0 starts animation 0x22, state 1
 * waits for bit 0 of +0xBC to clear, state 2 for the byte at +0x6DB. C++ for the
 * virtual call at vtable +0x88. */

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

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
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x299 - 0x281];
    u8 b299; /* 0x299 */
    char pad29A[0x410 - 0x29A];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1DFA8_em59(Obj *o);

void func_09D1E5C0_em59(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x22, 0, 0);
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            if (obj->b299 == 0x22) {
                obj->vfunc_88(2, 0x19, 1);
            } else {
                func_09D1DFA8_em59(obj);
            }
        }
        break;
    case 2:
        if (obj->b6DB) {
            obj->vfunc_88(2, 0x19, 1);
        }
        break;
    }
}
}
