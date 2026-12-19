#pragma optimize_for_size off
/* unit_09D25CE0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25CE0_em15.
 */
/* Same shape as func_09D273D0_em40 (src/overlays/em40/unit_09D273D0.cpp), with
 * a u16 counter at +0x18 of the sub-struct at +0x790. VObj and Sub are
 * placeholder types. Names are hypotheses. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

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

extern "C" char *D_08A62C7C;
extern "C" void func_09AD8708(char *p, int b);
extern "C" void func_0886AD58(char *arg0, char *arg1);
extern "C" s32 func_0886A3AC(char *arg0, char *arg1);
extern "C" void func_09AD86F8(char *p);
extern "C" void func_09AC5228(char *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09AC73B0(char *p, s32 a1);

typedef struct Vec3 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec3;

extern "C" void func_09ACD390(char *p, s32 a1, Vec3 *v, f32 f);
extern "C" void func_09ACB610(char *p, s32 a1, s32 a2, s32 a3);

typedef struct Sub {
    char pad00[0x18];
    u16 h18; /* 0x18 */
} Sub;

extern "C" void func_09D25CE0_em15(char *p) {
    Sub *sub = (Sub *)(p + 0x790);
    u8 st;
    Vec3 v;

    func_09AD8708(p, 0);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x61, 0, 0);
        func_09AC73B0(p, 1);
        func_09AD86F8(p);
        sub->h18 = 0;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_0886AD58(D_08A62C7C, p);
            *(s32 *)(p + 0x414) = 0x708;
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, p) != 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x414) = 0x96;
            }
        }
        break;
    case 3:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if (*(s32 *)(p + 0x414) <= 0) {
            if (*(u8 *)(p + 0x6DB) != 0) {
                ((VObj *)p)->vfunc_88(5, 3, 4);
            }
        } else {
            *(u8 *)(p + 0x230) = (u32)(255.0f * ((f32)*(s32 *)(p + 0x414) / 150.0f));
        }
        break;
    }
    if (*(u8 *)(p + 0x1D5) < 3) {
        v.x = 0.0f;
        v.y = 10.0f;
        v.z = 140.0f;
        func_09ACD390(p, 0x22, &v, 1.6f);
        if (++sub->h18 % 0x87 == 0) {
            func_09ACB610(p, 0x59, 0x23, 0);
        }
    }
}
