/* func_09D22DE0_em20: four-state update on the byte at 0x1D5.
 * C++ for the virtual call (vtable +0x88).
 */
typedef int s32;
typedef unsigned char u8;
typedef short s16;

#pragma exceptions off

struct VObj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x280 - 0x1D6];
    u8 b280;
    char pad281[0x35E - 0x281];
    s16 h35E;
    char pad360[0x410 - 0x360];
    s32 w410;
    s32 w414;
    char pad418[0x6DB - 0x418];
    u8 b6DB;
};


extern "C" {
extern void func_09AC5228(VObj *, s32, s32, s32);
extern s32 func_08864348(float, char *, s32);
void func_09D22DE0_em20(VObj *o);
}

void func_09D22DE0_em20(VObj *o)
{
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09AC5228(o, 0x44, 0, 0);
        o->h35E = 5;
        break;
    case 1:
        o->h35E = 5;
        if (func_08864348(350.0f, (char *)o + 0x80, 0)) {
            o->b1D5++;
        }
        break;
    case 2:
        o->h35E = 5;
        if (--o->w414 <= 0) {
            o->b1D5++;
            o->w414 = 300;
            o->vfunc_88(3, 9, 1);
        }
        break;
    case 3:
        o->h35E = 5;
        if (--o->w414 <= 0) {
            o->w414 = 300;
            if (o->b6DB) {
                o->vfunc_88(3, 9, 1);
            }
        }
        break;
    }
}
