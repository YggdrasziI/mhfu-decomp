/* unit_09AB2958: 0x09AB2958-0x09AB2A8C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2958_game_task.
 */
#include "unk_quest.h"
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

extern "C" {

extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;

UnkObj_A *func_09AB15D8_game_task(Unk09C121B0 *, u8);
void func_09AB2C08_game_task(Unk09C121B0 *, UnkObj_A *);
s32 func_09AB14E8_game_task(Unk09C121B0 *, UnkObj_A *);
void func_09AB2CC8_game_task(Unk09C121B0 *, UnkObj_A *, Unk08A62C7C_768_0 *);
s32 func_088855D0(Unk08A62D8C *, s32);
s32 func_09ACBF40_game_task(UnkObj_A *);

UnkObj_A *func_09AB2958_game_task(Unk09C121B0 *arg0, Unk08A62C7C_768_0 *arg1) {
    UnkObj_A *o;
    Unk09AC46B0 *self;
    Unk08A62C5C *base;

    o = func_09AB15D8_game_task(arg0, (u8)arg1->unk0);
    if (o == 0) {
        return o;
    }
    self = (Unk09AC46B0 *)o;
    base = D_08A62C5C;
    if (((char *)base->unk80028[3]) == 0) {
        *(char **)&base->unk80028[3] = (char *)self;
    } else {
        *(char **)(((char *)base->unk80064[3]) + 0x1C4) = (char *)self;
        self->unk1C8 = ((char *)base->unk80064[3]);
    }
    self->unk1C0 = 3;
    *(char **)&base->unk80064[3] = (char *)self;
    base->unk800A0 += 1;
    self->unk1E8 = arg1->unk0;
    func_09AB2C08_game_task(arg0, o);
    o->vfunc_10();
    self->unk1E6 = func_09AB14E8_game_task(arg0, o);
    arg1->unk34 = self->unk1E6;
    func_09AB2CC8_game_task(arg0, o, arg1);
    self->unk5F6 = func_088855D0(D_08A62D8C, self->unk1E8);
    self->unk5F4 = func_09ACBF40_game_task(o);
    return o;
}

}
