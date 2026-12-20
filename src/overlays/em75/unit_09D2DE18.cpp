/* unit_09D2DE18: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2DE18_em75.
 */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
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
    char sub80[0x3C]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_08864348(f32, char *, s32);
void func_09D26158_em75(Obj *o, s16 a1, s32 a2);

void func_09D2DE18_em75(Obj *o, s32 kind) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09AC5228(o, 0x34, 0, 0);
        break;
    case 1:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x39, 0, 0);
        }
        break;
    case 2:
        switch (kind) {
        case 0:
            if ((s32)((o->hBC & 1) != 0) == 0) {
                o->state++;
                func_09D26158_em75(o, 0, 0);
            }
            break;
        case 1:
            if (func_08864348(92.0f, o->sub80, 0) != 0) {
                o->vfunc_88(3, 0x52, 4);
            }
            break;
        case 2:
            if (func_08864348(92.0f, o->sub80, 0) != 0) {
                o->vfunc_88(3, 0x35, 4);
            }
            break;
        case 3:
            if (func_08864348(92.0f, o->sub80, 0) != 0) {
                o->vfunc_88(3, 0x3A, 4);
            }
            break;
        }
        break;
    case 3:
        switch (kind) {
        case 1:
            if ((s32)(o->b6DB != 0) == 1) {
                o->vfunc_88(3, 0x52, 4);
            }
            break;
        case 2:
            if ((s32)(o->b6DB != 0) == 1) {
                o->vfunc_88(3, 0x35, 4);
            }
            break;
        case 3:
            if ((s32)(o->b6DB != 0) == 1) {
                o->vfunc_88(3, 0x3A, 4);
            }
            break;
        }
        break;
    }
}
}
