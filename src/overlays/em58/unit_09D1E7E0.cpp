/* unit_09D1E7E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E7E0_em58.
 * State machine on the byte at 0x1D5: start animation 8, wait for a key frame,
 * fall until the height at 0x2CC is reached, then end through vfunc_88.
 */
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
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x204 - 0x1D6];
    f32 f204;
    char pad208[0x244 - 0x208];
    f32 f244;
    char pad248[0x250 - 0x248];
    f32 f250;
    f32 f254;
    f32 f258;
    char pad25C[0x280 - 0x25C];
    u8 b280;
    char pad281[0x2CC - 0x281];
    f32 f2CC;
};

#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))

extern "C" {
extern s32 func_08864408(f32, char *, s32);
extern void func_08865E40(VObj *);
extern void func_08865E94(VObj *);
extern void func_09ABAEF0(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AD7A08(VObj *, void *, s32);
void func_09D1E7E0_em58(VObj *o);
}

void func_09D1E7E0_em58(VObj *o)
{
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 2;
        W(o, 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 8, 0, 0);
        if (o->f244 > -50.0f) {
            o->f244 = -50.0f;
        }
        o->f250 = 0.0f;
        o->f254 = -10.0f;
        o->f258 = 0.0f;
        break;
    case 1:
        if (func_08864408(54.0f, (char *)o + 0x80, 0)) {
            o->b1D5++;
        }
        break;
    case 2:
        func_08865E94(o);
        if (o->f204 <= o->f2CC) {
            o->b1D5++;
            o->f204 = o->f2CC;
            o->b280 = 0;
            func_09AC5228(o, 9, 0, 0);
            func_08865E40(o);
            func_09AD7A08(o, (char *)o + 0x200, 0);
        }
        break;
    case 3:
        if ((s32)((UH(o, 0xBC) & 1) != 0) == 0) {
            o->b1D5++;
            func_08865E40(o);
            o->vfunc_88(0, 2, 4);
        }
        break;
    case 4:
        if (B(o, 0x6DB)) {
            o->vfunc_88(0, 2, 4);
        }
        break;
    }
}
