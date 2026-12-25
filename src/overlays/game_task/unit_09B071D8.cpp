/* unit_09B071D8: 0x09B071D8-0x09B0730C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B071D8_game_task.
 */
#include "unk_monsters.h"
#include "unk_main.h"

/* func_09B071D8_game_task: calls func_09B07060_game_task, then
 * func_09AC5228_game_task(o, 1, 0, rand & 0xE). If the byte at +0x492 is 1,
 * calls the virtual method at vtable +0x88 with (0, 10, 0); otherwise with
 * (0, n, 0), n from the low two bits of func_09AB36D0_game_task(D_09C121B0_game_task):
 * 0->0x11, 1->0x12, 2->0x13, 3->0x14. VObj is a placeholder class.
 */
typedef int s32;
typedef unsigned char u8;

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
typedef unsigned short u16;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0_game_task;
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09B07060_game_task(VObj *o);
void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
u8 func_09AB36D0_game_task(Unk09C121B0 *p);
void func_09B071D8_game_task(VObj *o);
}

void func_09B071D8_game_task(VObj *o) {
    func_09B07060_game_task(o);
    func_09AC5228_game_task(o, 1, 0, func_088900C4(D_08A631A0, 1) & 0xE);
    switch (*(signed char *)((char *)o + 0x492)) {
    case 1:
        o->vfunc_88(0, 10, 0);
        break;
    default:
    switch (func_09AB36D0_game_task(D_09C121B0_game_task) & 3) {
    case 0:
        o->vfunc_88(0, 0x11, 0);
        break;
    case 1:
        o->vfunc_88(0, 0x12, 0);
        break;
    case 2:
        o->vfunc_88(0, 0x13, 0);
        break;
    default:
        o->vfunc_88(0, 0x14, 0);
        break;
    }
    }
}
