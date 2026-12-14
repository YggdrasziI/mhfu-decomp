/* unit_09D1E3E0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3E0_em82.
 * Same code as func_09D1FCF8_em17 (src/overlays/em17/unit_09D1FCF8.cpp) with other symbols and constants.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x4B6 - 0x1D6];
    u8 b4B6;
};

#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))

extern "C" {
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AC73B0(VObj *, s32);
extern void func_09AD7A08(VObj *, void *, s32);
void func_09D1E3E0_em82(VObj *o);
}

void func_09D1E3E0_em82(VObj *o)
{
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        B(o, 0x280) = 0;
        func_09AC5228(o, 0x21, 0, 0);
        func_09AC73B0(o, 0);
        o->b4B6 = 2;
        func_09AD7A08(o, (char *)o + 0x200, 0);
        break;
    case 1:
        o->b4B6 = 2;
        if ((s32)((UH(o, 0xBC) & 1) != 0) == 0) {
            o->b1D5++;
            o->b4B6 = 0;
            o->vfunc_88(0, 25, 4);
        }
        break;
    case 2:
        if (B(o, 0x6DB)) {
            o->vfunc_88(0, 25, 4);
        }
        break;
    }
}
