/* func_09D1DD98_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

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
};

#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define F(o, k) (*(f32 *)((char *)(o) + (k)))

extern "C" {
extern u8 func_09D288F0_em21(VObj *, u8);
extern void func_09AD9860(VObj *, f32, f32, u16);
extern void func_09AC8690(VObj *, s32, s32, s32);
void func_09D1DD98_em21(VObj *o, s32 a1, s32 a2);
}

void func_09D1DD98_em21(VObj *o, s32 a1, s32 a2)
{
    char *q;

    F(o, 0x4B0) = 1.0f;
    q = (char *)o + 0x790;
    switch ((u16)a1) {
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 12:
        if (B(o, 0x6DB) && func_09D288F0_em21(o, 0) == 0) {
            o->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 1:
    case 10:
        B(q, 0x13) = 1;
        break;
    case 11:
        func_09AD9860(o, 1000.0f, -500.0f, 0);
        break;
    case 3:
    default:
        return;
    case 0:
    case 2:
    case 7:
        break;
    }
    func_09AC8690(o, 3, a1, a2);
}
