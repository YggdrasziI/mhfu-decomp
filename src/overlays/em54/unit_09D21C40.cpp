/* unit_09D21C40: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21C40_em54.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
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
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
s32 func_09ACF618(Obj *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Obj *o);

void func_09D21C40_em54(Obj *p) {
    func_09AD8778(p, 2);
    p->mode4B6 = 2;
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x26, 0, 0);
        func_09AC73B0(p, 1);
        p->timer = 0x2328;
        break;
    case 1:
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            func_09ACF618(p, 1, (s32)(0.4f * p->h41E), 8);
        } else {
            func_09ACF618(p, 1, (s32)(0.6f * p->h41E), 8);
        }
        if (--p->timer <= 0) {
            p->state++;
            func_09AD4E58(p);
            p->vfunc_88(0, 0xA, 4);
        }
        break;
    case 2:
        if (p->b6DB) {
            p->vfunc_88(0, 0xA, 4);
        }
        break;
    }
}
}
