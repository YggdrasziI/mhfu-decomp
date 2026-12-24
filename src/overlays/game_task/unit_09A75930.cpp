/* unit_09A75930: 0x09A75930-0x09A75A80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A75930_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual s32 vfunc_20(u16);
};

extern "C" void func_08865A64(UnkObj_A *, s32);
extern "C" void func_08865A9C(UnkObj_A *, s32);
extern "C" void func_08863E70(char *, s32, s32, s32, s32);

extern "C" void func_09A75930_game_task(Unk09A652A0 *p, s32 id, s32 a2, s32 a3) {
    s32 r;

    if (id == 0x3F3 || id == 0x3F4 || id == 0x3F7 || id == 0x3F6 || id == 0x3F8 ||
        (p->unk299 == 1 && (u32)(id - 0x455) < 2)) {
        p->unk94 = 2.0f * p->unk11D0;
        *(f32 *)((char *)p + 0xD4) = 2.0f * p->unk11D0;
    } else {
        p->unk94 = 2.0f;
        *(f32 *)((char *)p + 0xD4) = 2.0f;
    }
    if (id == 0x3F9) {
        func_08865A64((UnkObj_A *)p, 0x20000);
    } else {
        func_08865A9C((UnkObj_A *)p, 0x20000);
    }
    p->unk324 = id;
    p->unk334 = a2 / 2;
    p->unk32C = a3;
    p->unk614 &= ~0x180;
    r = ((VObj *)(char *)p)->vfunc_20(p->unk324);
    func_08863E70(p->unk80, r, p->unk32C, p->unk334, 0);
}
