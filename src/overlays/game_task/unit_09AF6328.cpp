/* unit_09AF6328: 0x09AF6328-0x09AF65E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6328_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09AF6328_game_task: four-step state machine on the byte at +0x1D5.
 * Step 1 sets two velocity vectors at +0x240 and +0x250, the first rotated
 * about Y by the angle at +0x1F4 (VFPU). Names and structures are
 * hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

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

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern "C" void func_08865E94(UnkObj_A *);
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" void func_09AF4288_game_task(UnkObj_A *);
extern "C" s32 func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

extern "C" void func_09AF6328_game_task(Obj *obj)
{
    char *o = (char *)obj;
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 2;
        *(f32 *)(o + 0x240) = 0.0f;
        *(f32 *)(o + 0x244) = 16.0f;
        *(f32 *)(o + 0x244) = 30.0f;
        *(f32 *)(o + 0x248) = 5.0f;
        rot_yp((Vec *)(o + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(o + 0x1F4) / 65536.0f / 360.0f));
        *(f32 *)(o + 0x250) = 0.0f;
        *(f32 *)(o + 0x254) = -1.0f;
        *(f32 *)(o + 0x254) = -3.0f;
        *(f32 *)(o + 0x258) = 0.0f;
        func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
        func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 1);
        *(u8 *)(o + 0x1D6) = 0;
        break;
    case 2:
        func_08865E94((UnkObj_A *)o);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        if (*(f32 *)(o + 0x204) - 50.0f <= *(f32 *)(o + 0x2CC)) {
            if (*(u8 *)(o + 0x33D) == 0) {
                (*(u8 *)(o + 0x1D5))++;
                func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
                *(f32 *)(o + 0x244) *= 0.5f;
                *(f32 *)(o + 0x254) = -0.5f;
                *(u8 *)(o + 0x1D7) = 0;
            } else {
                (*(u8 *)(o + 0x1D5))++;
                func_09AC5228_game_task((UnkObj_A *)o, 0x17, 0, 0);
                *(u8 *)(o + 0x1D7) = 1;
            }
        }
        break;
    case 3:
        if (*(u8 *)(o + 0x280) != 0) {
            if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC) && *(u8 *)(o + 0x280) != 0) {
                *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
                *(u8 *)(o + 0x280) = 0;
            } else {
                func_08865E94((UnkObj_A *)o);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        *(u8 *)(o + 0x280) = 0;
        if (*(u8 *)(o + 0x1D7) != 0) {
            *(u8 *)(o + 0x1D7) = 0;
            func_09AF4288_game_task((UnkObj_A *)o);
        } else {
            obj->v_88(0, 3, 4);
        }
        break;
    }
}
