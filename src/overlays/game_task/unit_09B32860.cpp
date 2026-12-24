/* unit_09B32860: 0x09B32860-0x09B328D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32860_game_task.
 */
#include "unk_objects.h"

/* func_09B32860_game_task: returns 1 when func_08865BAC accepts the object,
 * its byte at +0x613 is 1 and its virtual method at vtable offset 0xDC, called
 * with 1 (the original reuses the $a1 = 1 of the compare), returns
 * 0; otherwise 0. VObj is a placeholder class (C++ for the virtual call).
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

struct VObj {
    virtual u8 vfunc_08();
    virtual u8 vfunc_0C();
    virtual u8 vfunc_10();
    virtual u8 vfunc_14();
    virtual u8 vfunc_18();
    virtual u8 vfunc_1C();
    virtual u8 vfunc_20();
    virtual u8 vfunc_24();
    virtual u8 vfunc_28();
    virtual u8 vfunc_2C();
    virtual u8 vfunc_30();
    virtual u8 vfunc_34();
    virtual u8 vfunc_38();
    virtual u8 vfunc_3C();
    virtual u8 vfunc_40();
    virtual u8 vfunc_44();
    virtual u8 vfunc_48();
    virtual u8 vfunc_4C();
    virtual u8 vfunc_50();
    virtual u8 vfunc_54();
    virtual u8 vfunc_58();
    virtual u8 vfunc_5C();
    virtual u8 vfunc_60();
    virtual u8 vfunc_64();
    virtual u8 vfunc_68();
    virtual u8 vfunc_6C();
    virtual u8 vfunc_70();
    virtual u8 vfunc_74();
    virtual u8 vfunc_78();
    virtual u8 vfunc_7C();
    virtual u8 vfunc_80();
    virtual u8 vfunc_84();
    virtual u8 vfunc_88();
    virtual u8 vfunc_8C();
    virtual u8 vfunc_90();
    virtual u8 vfunc_94();
    virtual u8 vfunc_98();
    virtual u8 vfunc_9C();
    virtual u8 vfunc_A0();
    virtual u8 vfunc_A4();
    virtual u8 vfunc_A8();
    virtual u8 vfunc_AC();
    virtual u8 vfunc_B0();
    virtual u8 vfunc_B4();
    virtual u8 vfunc_B8();
    virtual u8 vfunc_BC();
    virtual u8 vfunc_C0();
    virtual u8 vfunc_C4();
    virtual u8 vfunc_C8();
    virtual u8 vfunc_CC();
    virtual u8 vfunc_D0();
    virtual u8 vfunc_D4();
    virtual u8 vfunc_D8();
    virtual u8 vfunc_DC(u8);
};

extern "C" u8 func_08865BAC(UnkObj_A *);

extern "C" bool func_09B32860_game_task(char *p) {
    if (func_08865BAC((UnkObj_A *)p) == 0) {
        return false;
    }
    if (*(u8 *)(p + 0x613) == 1) {
        if (((VObj *)p)->vfunc_DC(1) == 0) {
            return true;
        }
    }
    return false;
}
