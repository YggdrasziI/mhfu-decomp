/* unit_09AE56C0: 0x09AE56C0-0x09AE57A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE56C0_game_task.
 */
#include "unk_game.h"

/* func_09AE56C0_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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

extern "C" Unk089CC438 *D_089CC438;

extern "C" void func_09AE5578_game_task(Obj *obj);

extern "C" void func_09AE56C0_game_task(Obj *obj) {
    char *p = (char *)obj;

    func_09AE5578_game_task(obj);
    if (D_089CC438->unk6AF12 == 0) {
        *(f32 *)(p + 0x200) = 5000.0f + 1500.0f * (f32)(u32)*(u8 *)(p + 0x1E4);
        *(s32 *)(p + 0x204) = 0;
        *(f32 *)(p + 0x208) = 9000.0f;
        *(u8 *)(p + 0x280) = 0;
        obj->v_88(2, 0, 0);
    } else {
        *(u8 *)(p + 0x280) = 4;
        obj->v_88(2, 0, 0);
    }
}
