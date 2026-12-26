/* unit_09A6CF20: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CF20_arcade_task.
 */
#include "unk_task.h"
#include "unk_pad.h"
#include "unk_player.h"
#include "unk_camera.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32);
    virtual void vfunc_24(s32, char *, s32);

    s32 w4;
    char pad8[0xB4];
    u16 hBC;
    char padBE[0x266];
    u16 h324;
};

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DB0A0(Unk09A4F0C4 *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern void func_08815964(Unk089CBBE4 *);
extern void func_088607F8(Unk08A62C58 *);
}

void Unk089BAD98::func_09A6CF20_arcade_task() {
    Obj *o;

    o = (Obj *)func_088DCEBC(D_09A4F0C4, 5);
    if ((s32)((o->hBC & 1) != 0) == 0 && o->h324 != 0x2BB) {
        o->vfunc_24(0x2B9, o->vfunc_20(0x2B9), -1);
    }
    func_088DB068(D_09A4F0C4);
    func_088DB0A0(D_09A4F0C4);
    func_088DB338(D_09A4F0C4);
    func_088DB39C(D_09A4F0C4);
    func_08815964(D_089CBBE4);
    func_088607F8(D_08A62C58);
}
