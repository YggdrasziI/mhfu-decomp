/* unit_09D27F88: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27F88_em40.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88(s32, s32, s32);
};

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))
#define F(o, off) (*(f32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern f32 D_09BCC5A8[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

void func_09D27F88_em40(Obj *p) {
    switch (B(p, 0x1D5)) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            F(p, 0x204) = D_09BCC5A8[UH(p, 0x29A)];
            B(p, 0x280) = 2;
            p->v_88(2, 1, 0);
        } else {
            B(p, 0x1D4) = 2;
        }
        break;
    }
}

}
