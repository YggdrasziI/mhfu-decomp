/* unit_09B5A780: 0x09B5A780-0x09B5A808, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A780_game_task.
 */
#include "unk_quest.h"

/* func_09B5A780_game_task (game_task.ovl, ULES01213): unless the flag at
 * 0x1D5 is set, asks func_0886A58C about the object; on success calls
 * func_09AC8EE0_game_task(p, 1, 0, 0) and virtual slot 0x88 (7, 0, 0),
 * otherwise sets the byte at 0x1D4 to 2. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef int s32;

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
    virtual void vfunc_88(s32 a1, s32 a2, s32 a3);
    char pad004[0x1D4 - 0x4];
    u8 b1D4; /* 0x1D4 */
    u8 b1D5; /* 0x1D5 */
};

extern Unk08A62C7C *D_08A62C7C;
extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, char *arg1);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B5A780_game_task(VObj *p) {
    switch (p->b1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (char *)p) != 0) {
            func_09AC8EE0_game_task(p, 1, 0, 0);
            p->vfunc_88(7, 0, 0);
        } else {
            p->b1D4 = 2;
        }
        break;
    }
}
