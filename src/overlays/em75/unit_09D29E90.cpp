/* unit_09D29E90: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29E90_em75.
 */
/* func_09D29E90_em75: state machine on the byte at +0x1D5 (states 0 to 3).
 * C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    char pad1D6[0x200 - 0x1D6];
    Vec pos200; /* 0x200 */
    char pad210[0x240 - 0x210];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x769 - 0x6DC];
    u8 b769; /* 0x769 */
};

extern "C" {
extern char *D_089CC438;
extern char *D_089CBBE4;
extern char *D_09C18FD0;
extern char *D_08A62D8C;
void func_08865E64(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08812F90(char *arg0, s32 arg1, Obj *arg2);
void func_09D36B58_em75(Obj *o, s32 a1, s32 a2);
void func_09B661E8(char *, Obj *, s32);
void func_09D23210_em75(Obj *o);
void func_09ACD460(Obj *, Vec *);
f32 func_088575C0(char *, Vec *, Vec *);
void func_08884C9C(char *, f32);
s32 func_09AD9A10(Obj *o, s32 arg1, u8 flags);

void func_09D29E90_em75(Obj *o) {
    Vec v;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 4;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x54, 0, 0);
        o->f240 = 0.0f;
        o->f244 = 0.0f;
        o->f248 = 0.0f;
        o->b769 = 10;
        func_08865E64(o);
        break;
    case 1:
        o->state++;
        func_09B661E8(D_09C18FD0, o, 0x1D);
        func_09D23210_em75(o);
    case 2:
        if (o->h324 == 0x43C) {
            if ((s32)((o->flagsBC & 1) != 0) == 0) {
                func_09AC5228(o, 0x57, 0, 0);
            }
        }
        func_09ACD460(o, &v);
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &v, &o->pos200));
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1 && (s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->vfunc_88(1, 0x1C, 4);
        }
        if ((*(u16 *)(D_089CC438 + 0x1C) & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09D36B58_em75(o, 0x3C, 0x21);
        }
        break;
    case 3:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x1C, 4);
        }
        break;
    }
}
}
