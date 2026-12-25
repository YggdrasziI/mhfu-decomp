/* unit_09B3D868: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B3D868_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B3D868_game_task: six-step sequence on p[0x1D5] (jump table
 * jtbl_09C0EE58_game_task, 6 words), countdown at +0x414, fade of the byte at
 * +0x230 (255 * t / 150). VObj is a placeholder class. Names are hypotheses.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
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
    virtual u8 vfunc_54();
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

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09ABAEF0_game_task(UnkObj_A *p);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_0886AB7C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AD87E8_game_task(UnkObj_A *p);
extern "C" u8 func_08864348(float, UnkObj_A_80 *, s32);
extern "C" s32 func_09AC93D8_game_task(UnkObj_A *p);
extern "C" s32 func_09AC9558_game_task(UnkObj_A *p);
extern "C" u8 func_0886A3AC(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AC9608_game_task(UnkObj_A *p);

extern "C" void func_09B3D868_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk613 = 1;
        p->unk2BA = 5;
        p->unk5F7 = 0;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)p);
        func_09AD87E8_game_task((UnkObj_A *)p);
        p->unk523 = 1;
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            p->unk613 = 1;
            p->unk2BA = 5;
        }
        if (func_08864348(14.0f, &p->unk80, 0)) {
            p->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x4B, 0, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC93D8_game_task((UnkObj_A *)p);
            p->unk410 &= ~1;
            if (((VObj *)(UnkObj_A *)p)->vfunc_54() == 1) {
                p->unk414 = 0x546;
            } else {
                p->unk414 = 0x708;
            }
        }
        break;
    case 3:
        func_09AC9558_game_task((UnkObj_A *)p);
        if (((VObj *)(UnkObj_A *)p)->vfunc_54() != 0 || func_0886A3AC(D_08A62C7C, (UnkObj_A *)p)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC9608_game_task((UnkObj_A *)p);
                p->unk414 = 0x96;
            }
        }
        break;
    case 4:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk414 <= 0) {
            p->unk638 &= ~0x8000;
            p->unk230 = 0;
            p->unk1D5 += 1;
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 150.0f));
        }
        break;
    case 5:
        if (p->unk6DB != 0) {
            ((VObj *)(UnkObj_A *)p)->vfunc_88(5, 4, 4);
        }
        break;
    }
}
