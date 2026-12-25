/* unit_09AB2958: 0x09AB2958-0x09AB2A8C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2958_game_task.
 */
#include "unk_monsters.h"
#include "unk_models.h"
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09AB2958_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x10. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
};

extern "C" {

extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;

Obj *func_09AB15D8_game_task(Unk09C121B0 *, u8);
void func_09AB2C08_game_task(Unk09C121B0 *, Obj *);
s32 func_09AB14E8_game_task(Unk09C121B0 *, Obj *);
void func_09AB2CC8_game_task(Unk09C121B0 *, Obj *, char *);
s32 func_088855D0(Unk08A62D8C *, s32);
s32 func_09ACBF40_game_task(Obj *);

Obj *func_09AB2958_game_task(Unk09C121B0 *arg0, char *arg1) {
    Obj *o;
    UnkObj_A *self;
    Unk08A62C5C *base;

    o = func_09AB15D8_game_task(arg0, *(u8 *)arg1);
    if (o == 0) {
        return o;
    }
    self = (UnkObj_A *)o;
    base = D_08A62C5C;
    if (((char *)base->unk80028[3]) == 0) {
        *(char **)&base->unk80028[3] = (char *)self;
    } else {
        *(char **)(((char *)base->unk80064[3]) + 0x1C4) = (char *)self;
        *(char * *)((char *)self + 0x1C8) = ((char *)base->unk80064[3]);
    }
    self->unk1C0 = 3;
    *(char **)&base->unk80064[3] = (char *)self;
    base->unk800A0 += 1;
    self->unk1E8 = *(s16 *)arg1;
    func_09AB2C08_game_task(arg0, o);
    o->vfunc_10();
    *(s16 *)((char *)self + 0x1E6) = func_09AB14E8_game_task(arg0, o);
    *(u8 *)(arg1 + 0x34) = self->unk1E6;
    func_09AB2CC8_game_task(arg0, o, arg1);
    *(u8 *)((char *)self + 0x5F6) = func_088855D0(D_08A62D8C, self->unk1E8);
    self->unk5F4 = func_09ACBF40_game_task(o);
    return o;
}

}
