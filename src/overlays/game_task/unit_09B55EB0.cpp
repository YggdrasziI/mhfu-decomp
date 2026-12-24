/* unit_09B55EB0: 0x09B55EB0-0x09B56010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55EB0_game_task.
 */
#include "unk_quest.h"

/* func_09B55EB0_game_task (game_task.ovl, ULES01213): when the state at
 * 0x1D5 is 0, checks the object against D_08A62C7C (sets 0x1D4 to 2 when
 * that fails), otherwise picks the arguments of func_09AC8EE0_game_task and
 * virtual slot 0x88 from the kind at 0x1E8 and the value at 0x4AE.
 * VObj is a placeholder class. Owns jtbl_09C0F818_game_task (6 words).
 */

typedef unsigned char u8;
typedef short s16;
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

    char pad04[0x1D4 - 0x4];
    u8 b1D4;               /* 0x1D4 */
    u8 b1D5;               /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;               /* 0x1E8 */
    char pad1E9[0x4AE - 0x1E9];
    s16 h4AE;              /* 0x4AE */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
s32 func_0886A58C(Unk08A62C7C *arg0, char *arg1);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);

void func_09B55EB0_game_task(VObj *p) {
    switch (p->b1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (char *)p) != 0) {
            if (p->b1E8 == 0x4F) {
                func_09AC8EE0_game_task(p, 1, 0, 0);
                p->vfunc_88(0, 1, 0);
            } else {
                switch (p->h4AE) {
                case 0:
                case 1:
                case 4:
                case 5:
                    func_09AC8EE0_game_task(p, 0xF, 0, 0);
                    p->vfunc_88(0, 8, 0);
                    break;
                case 2:
                case 3:
                    func_09AC8EE0_game_task(p, 1, 0, 0);
                    p->vfunc_88(0, 1, 0);
                    break;
                default:
                    p->vfunc_88(1, 8, 0);
                    break;
                }
            }
        } else {
            p->b1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}

}
