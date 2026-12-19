/* unit_09D24AE8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24AE8_em83.
 */
/* func_09D24AE8_em83 (em83.ovl, ULES01213): jump state machine on the byte at
 * +0x1D5; close relative of func_09D21A68_em83. */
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
    char pad4[0xBC - 0x4];
    u16 h0BC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x1F4 - 0x1D7];
    s32 w1F4;
    char pad1F8[0x204 - 0x1F8];
    f32 f204;
    char pad208[0x244 - 0x208];
    f32 f244;
    f32 f248;
    char pad24C[0x254 - 0x24C];
    f32 f254;
    f32 f258;
    char pad25C[0x280 - 0x25C];
    u8 b280;
    char pad281[0x2A0 - 0x281];
    f32 f2A0;
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8;
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC;
    char pad2D0[0x410 - 0x2D0];
    s32 w410;
    s32 w414;
    char pad418[0x6DB - 0x418];
    u8 b6DB;
    char pad6DC[0x76C - 0x6DC];
    f32 f76C;
    char pad770[0x790 - 0x770];
    s32 w790[8];
};

extern "C" {
extern void func_09ABAEF0(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_08865E40(VObj *);
extern void func_09AC8CF8(VObj *, s32 *);
extern void func_09AC8DE0(VObj *, s32 *);
extern s32 func_09D28EA0_em83(VObj *, u8);
extern void func_09D28A78_em83(VObj *, s32);
extern void func_09D1E8D0_em83(VObj *, s32);
void func_09D24AE8_em83(VObj *o);
}

void func_09D24AE8_em83(VObj *o)
{
    s32 *w;

    w = o->w790;
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x7E, 0, 0);
        func_08865E40(o);
        o->f244 = 60.0f;
        o->f254 = -2.75f;
        w[8] = 0;
        w[10] = 0;
        break;
    case 1:
        w[9] = o->w1F4;
        func_09AC8CF8(o, &w[8]);
        if (o->f204 > o->f2A0) {
            o->b280 = 2;
            o->b1D5++;
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        w[9] = o->w1F4;
        func_09AC8DE0(o, &w[8]);
        if (o->f204 <= o->f2A0) {
            o->b1D5++;
            o->b280 = 4;
            func_09D28A78_em83(o, 0);
        }
        break;
    case 3:
        if ((u8)func_09D28EA0_em83(o, 1) == 1) {
            if (o->f204 <= o->f2A0) {
                o->b280 = 4;
                o->f204 = o->f2A0;
                func_09D1E8D0_em83(o, 0);
            } else {
                w[9] = o->w1F4;
                func_09AC8DE0(o, &w[8]);
                if (o->b280 == 2) {
                    if (o->f204 > o->f2A0) {
                        o->b280 = 2;
                    } else {
                        o->b280 = 4;
                    }
                }
            }
        } else if (o->f204 < o->f2CC) {
            o->b1D5++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    case 4:
        if (o->b6DB) {
            o->b280 = 0;
            o->f204 = o->f2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
