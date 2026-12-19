/* unit_09D210D8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D210D8_em54.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Obj {
    virtual void v_08(); virtual void v_0C(); virtual void v_10(); virtual void v_14();
    virtual void v_18(); virtual void v_1C(); virtual void v_20(); virtual void v_24();
    virtual void v_28(); virtual void v_2C(); virtual void v_30(); virtual void v_34();
    virtual void v_38(); virtual void v_3C(); virtual void v_40(); virtual void v_44();
    virtual void v_48(); virtual void v_4C(); virtual void v_50(); virtual void v_54();
    virtual void v_58(); virtual void v_5C(); virtual void v_60(); virtual void v_64();
    virtual void v_68(); virtual void v_6C(); virtual void v_70(); virtual void v_74();
    virtual void v_78(); virtual void v_7C(); virtual void v_80(); virtual void v_84();
    virtual void v_88(s32 a, s32 b, s32 c);
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x324 - 0x29A];
    u16 h324; /* 0x324 */
    char pad326[0x4B5 - 0x326];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B9 - 0x4B6];
    u8 b4B9; /* 0x4B9 */
};

extern "C" {

extern u16 D_09D3A728_em54[];

void func_09D210D8_em54(Obj *p) {
    u16 *t = D_09D3A728_em54;
    s32 found = 0;

    switch (p->b280) {
    case 2:
        p->b4B5 = 1;
        p->v_88(2, 2, 0);
        return;
    case 1:
        p->b4B5 = 1;
        p->v_88(0, 2, 0);
        return;
    case 0:
        break;
    }
    if (!(p->b298 == 0 && p->b299 == 0x17) && p->b4B9 == 0) {
        while (*t != 0xFFFF) {
            if (p->h324 == *t) {
                found = 1;
                break;
            }
            t++;
        }
    }
    if (found != 0) {
        p->v_88(0, 0x17, 0);
    } else {
        p->b4B5 = 1;
        p->v_88(0, 1, 0);
    }
}

}
