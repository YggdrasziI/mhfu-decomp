/* unit_09AD0548: 0x09AD0548-0x09AD07B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0548_game_task.
 */
#include "unk_objects.h"

/* func_09AD0548_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef signed char s8;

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
};

extern "C" void func_09AD0A38_game_task(UnkObj_A *p);
extern "C" void func_09AD0B88_game_task(UnkObj_A *p);

extern "C" void func_09AD0548_game_task(UnkObj_A *self) {
    VObj *obj = (VObj *)(char *)self;

    *(s8 *)&self->unk534 = -1;
    *(s8 *)((char *)self + 0x535) = -1;
    func_09AD0A38_game_task(self);
    func_09AD0B88_game_task(self);
    switch (self->unk1E8) {
    case 1:
    case 0x2A:
    case 0x25:
    case 0xB:
    case 0x29:
    case 0x31:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 0xF:
    case 0x2D:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 6:
    case 0x26:
    case 0x14:
    case 0x27:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 0x28:
    case 0x4E:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 0x30:
    case 0x56:
        obj->vfunc_4C();
        break;
    case 0x36:
    case 0x3C:
    case 0x40:
    case 0x41:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 0x3B:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    case 0x52:
        obj->vfunc_4C();
        obj->vfunc_50();
        break;
    }
}
