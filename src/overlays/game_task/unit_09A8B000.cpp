/* unit_09A8B000: 0x09A8B000-0x09A8B160, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B000_game_task.
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_09A8B000_game_task: C++ for the virtual call at vtable +0x6C. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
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
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern u16 func_088147C8(Unk089CBBE4 *);
extern void func_09A8BB90_game_task(Obj *);

s32 func_09A8B000_game_task(Obj *arg0) {
    u16 a;

    if (*(u32 *)((char *)arg0 + 0x484) & 0x4000) {
    if (*(s16 *)((char *)arg0 + 0x55A) >= 0x4B) {
    if (*(u32 *)((char *)arg0 + 0x480) & 0xF00000) {
        a = *(u16 *)((char *)arg0 + 0x49C) + 0x4000;
        if (D_089CC438->unk6ADE4 == 1) {
            a = a - (*(s32 *)((char *)arg0 + 0x1F4) - 0x4000 - func_088147C8(D_089CBBE4));
        }
        if (a < 0x5C72) {
            arg0->vfunc_6C(0, 0x31, 4);
        } else if (a < 0xA38E) {
            arg0->vfunc_6C(0, 0x1C, 4);
        } else {
            arg0->vfunc_6C(0, 0x32, 4);
        }
    } else {
        arg0->vfunc_6C(0, 0x1C, 4);
    }
    func_09A8BB90_game_task(arg0);
    return 1;
    }
    }
    return 0;
}

}
