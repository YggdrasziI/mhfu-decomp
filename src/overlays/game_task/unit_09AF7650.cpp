/* unit_09AF7650: 0x09AF7650-0x09AF7700, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7650_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AF7650_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;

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

extern Unk08A62C7C *D_08A62C7C;

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

extern "C" void func_09AF7650_game_task(Obj *obj) {
    UnkObj_A *p = (UnkObj_A *)obj;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            if (p->unk4AE == 12) {
                obj->v_88(0, 1, 0);
            } else {
                obj->v_88(1, 8, 0);
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
