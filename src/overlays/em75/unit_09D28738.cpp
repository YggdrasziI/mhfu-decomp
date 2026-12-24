/* unit_09D28738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28738_em75.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Obj {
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
    char pad004[0x80 - 0x4];
    char ent[0x1D5 - 0x80]; /* 0x80 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 id; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x769 - 0x414];
    u8 b769; /* 0x769 */
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

extern u8 func_08864348(f32, char *, s32);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern u8 func_09AD9A10(Obj *o, s32 arg1, u8 flags);
extern void func_09B661E8(Unk09C18FD0 *arg0, Obj *ent, s32 arg2);
extern void func_09D26158_em75(Obj *p, s16 a1, s32 a2);
extern s32 func_09D262C0_em75(Obj *p);

void func_09D28738_em75(Obj *p, s32 arg1) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        break;
    case 1:
        p->state++;
        if (p->id == 0x3F4) {
            func_09AC5228(p, 0x11, 1, 0x3C);
            p->state++;
            if (p->kind == 0x51) {
                func_09B661E8(D_09C18FD0, p, 0x1F);
            } else {
                func_09B661E8(D_09C18FD0, p, 6);
            }
        } else if (p->id == 0x3F5) {
            func_09AC5228(p, 0x11, 1, 0x56);
            p->state++;
            if (p->kind == 0x51) {
                func_09B661E8(D_09C18FD0, p, 0x1F);
            } else {
                func_09B661E8(D_09C18FD0, p, 6);
            }
        } else {
            func_09AC5228(p, 0x11, 0, 0);
        }
        if (p->kind == 0x4B || p->kind == 0x51) {
            switch (arg1) {
            case 0:
                p->b769 = 20;
                break;
            case 1:
                p->b769 = 30;
                break;
            }
        } else {
            switch (arg1) {
            case 1:
                p->b769 = 20;
                break;
            }
        }
        break;
    case 2:
        if (p->kind == 0x51) {
            if (func_08864348(40.0f, p->ent, 0)) {
                p->state++;
                func_09B661E8(D_09C18FD0, p, 0x1F);
            }
        } else if (p->kind == 0x4B) {
            if (func_08864348(40.0f, p->ent, 0)) {
                p->state++;
                func_09B661E8(D_09C18FD0, p, 6);
            }
        } else {
            if (func_08864348(70.0f, p->ent, 0)) {
                p->state++;
                func_09B661E8(D_09C18FD0, p, 6);
            }
        }
        /* fall through */
    case 3:
        if (func_09D262C0_em75(p)) {
            p->vfunc_88(0, 6, 1);
        } else if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->state++;
            func_09D26158_em75(p, 1, 0);
        }
        break;
    }
}
}
