/* unit_09D23B78: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23B78_em83.
 * Same code as func_09D23EF0_em21 (src/overlays/em21/unit_09D23EF0.cpp) with other symbols.
 */
/* func_09D23B78_em83: calls func_09AD8778(obj, 4), then steps the byte state
 * at +0x1D5. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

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
    char pad1D6[0x410 - 0x1D6];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1E958_em83(Obj *o, s32 a1, s32 a2);
void func_09ABAEF0(Obj *o);
void func_09ACD3F0(Obj *o, s32 a);

void func_09D23B78_em83(Obj *obj) {
    func_09AD8778(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x4B, 0, 0);
        func_09D1E958_em83(obj, 0, 0);
        func_09ABAEF0(obj);
        break;
    case 1:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            func_09AC5228(obj, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            func_09AC5228(obj, 0x8A, 0, 0);
        }
        break;
    case 3:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(4, 0x15, 3);
        }
        func_09ACD3F0(obj, 2);
        break;
    case 4:
        func_09ACD3F0(obj, 2);
        if (obj->flag6DB) {
            obj->vfunc_88(4, 0x15, 3);
        }
        break;
    }
}
}
