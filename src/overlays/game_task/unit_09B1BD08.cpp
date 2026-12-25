/* unit_09B1BD08: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1BD08_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B1BD08_game_task: four-step sequence on p[0x1D5] with a countdown
 * at +0x414 (1800 then 150 frames); the last step fades the byte at +0x230
 * (255 * t / 150) and, when the countdown ends, calls the virtual function
 * at vtable offset 0x88. Step 0 also sets the byte at +0x790+0x66.
 * VObj is a placeholder class. Names are hypotheses.
 */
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

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09AD8708_game_task(UnkObj_A *p, int b);
extern "C" void func_0886AD58(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" u8 func_0886A3AC(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09ACC480_game_task(Unk09AC46B0 *p);
extern "C" void func_09AD86F8_game_task(UnkObj_A *p);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);


extern "C" void func_09B1BD08_game_task(Unk09AC46B0 *p) {
    u8 st;
    Unk089BC950_790 *q = (Unk089BC950_790 *)p->unk790;

    func_09AD8708_game_task((UnkObj_A *)p, 1);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2B, 0, 0);
        p->unk414 = 0x708;
        func_09ACC480_game_task(p);
        func_09AD86F8_game_task((UnkObj_A *)p);
        p->unk280 = 0;
        q->unk66 = 1;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x2C, 0, 0);
            func_0886AD58(D_08A62C7C, (UnkObj_A *)p);
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, (UnkObj_A *)p)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                p->unk414 = 0x96;
            }
        }
        break;
    case 3:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk414 <= 0) {
            if (p->unk6DB != 0) {
                ((VObj *)(UnkObj_A *)p)->vfunc_88(5, 4, 4);
            }
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 150.0f));
        }
        break;
    }
}
