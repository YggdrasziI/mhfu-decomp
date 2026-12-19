/* unit_09D1FA88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FA88_em59.
 */
/* C++ for the virtual call. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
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
    char pad004[0x80 - 0x4];
    char anim80[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 posY; /* 0x204 */
    char pad208[0x224 - 0x208];
    f32 scaleY; /* 0x224 */
    char pad228[0x280 - 0x228];
    u8 flag280; /* 0x280 */
    char pad281[0x299 - 0x281];
    u8 byte299; /* 0x299 */
    char pad29A[0x2CC - 0x29A];
    f32 groundY; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x769 - 0x6DC];
    u8 byte769; /* 0x769 */
    char pad76A[0x790 - 0x76A];
};

extern "C" {
s32 func_08864348(f32, char *, s32);
void func_09AC5228(Obj *, s32, s32, s32);
void func_09D1D540_em59(Obj *, s32);
s32 func_09D1D7D8_em59(Obj *);
void func_09D1DFE8_em59(Obj *, u8);

void func_09D1FA88_em59(Obj *o) {
    char *s = (char *)o + 0x790;

    if (o->byte299 == 0x19) {
        o->h35E = 5;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->flag280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0xA, 0, 0);
        func_09D1D540_em59(o, 0);
        s[0x10] = 0;
        if (o->byte299 == 0x19) {
            o->byte769 = 100;
        }
        break;
    case 1:
        if (func_08864348(58.0f, o->anim80, 0)) {
            o->state++;
            o->flag280 = 2;
        }
        break;
    case 2:
        func_09D1D7D8_em59(o);
        if (func_08864348(72.0f, o->anim80, 0)) {
            o->state++;
        }
        break;
    case 3:
        o->posY += 30.0f;
        if (o->posY >= o->groundY + 600.0f * o->scaleY) {
            o->state++;
            func_09AC5228(o, 0x13, 0, 0);
        }
        break;
    case 4:
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            if (o->byte299 == 0x19) {
                o->vfunc_88(2, 0x1A, 1);
            } else {
                func_09D1DFE8_em59(o, 0);
            }
        }
        break;
    case 5:
        if (o->flag6DB) {
            o->vfunc_88(2, 0x1A, 1);
        }
        break;
    }
}
}
