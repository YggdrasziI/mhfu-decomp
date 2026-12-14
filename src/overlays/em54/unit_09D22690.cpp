/* unit_09D22690: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22690_em54.
 * Same code as func_09D21FD8_em54 (src/overlays/em54/unit_09D21FD8.cpp) with other symbols.
 */
/* func_09D22690_em54: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280, calls func_09AC5228(obj, 0x42, 0, 0) and
 * func_09AC73B0(obj, 0), sets the byte at +0x4B6 and the timer at +0x414
 * to 2; state 1 sets +0x4B6 to 2 and, once bit 0 of the halfword at +0xBC
 * is clear, counts the timer down and at zero advances and calls
 * func_09AC5228(obj, 0x43, 0, 0); state 2 sets +0x4B6 to 2 and, once bit 0
 * is clear, advances, clears +0x4B6 and calls the virtual method at vtable
 * +0x88 with (0, 8, 4); state 3 calls it while the byte at +0x6DB is set.
 * C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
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
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);

void func_09D22690_em54(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x42, 0, 0);
        func_09AC73B0(obj, 0);
        obj->mode4B6 = 2;
        obj->timer = 2;
        break;
    case 1:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            if (--obj->timer <= 0) {
                obj->state++;
                func_09AC5228(obj, 0x43, 0, 0);
            }
        }
        break;
    case 2:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->mode4B6 = 0;
            obj->vfunc_88(0, 8, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 8, 4);
        }
        break;
    }
}
}
