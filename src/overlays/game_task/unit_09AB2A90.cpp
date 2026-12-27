/* unit_09AB2A90: 0x09AB2A90-0x09AB2B3C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2A90_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_quest.h"

/* func_09AB2A90_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;

extern "C" void func_09AB2C08_game_task(Unk09C121B0 *, UnkObj_A *);
extern "C" s32 func_09AB14E8_game_task(Unk09C121B0 *, UnkObj_A *);
extern "C" Unk08A62C7C_768_0 *func_0886A87C(Unk08A62C7C *, u8);
extern "C" void func_09AB2CC8_game_task(Unk09C121B0 *, UnkObj_A *, Unk08A62C7C_768_0 *);
extern "C" s32 func_088855D0(Unk08A62D8C *, s32);
extern "C" s32 func_09ACBF40_game_task(UnkObj_A *);
extern "C" void func_09AC4CA8_game_task(Unk09AC46B0 *);

extern "C" void func_09AB2A90_game_task(Unk09C121B0 *a, Unk09AC46B0 *p) {
    Unk08A62C7C_768_0 *e;

    func_09AB2C08_game_task(a, p);
    p->vfunc_10();
    p->unk1E6 = func_09AB14E8_game_task(a, p);
    e = func_0886A87C(D_08A62C7C, p->unk1E6);
    e->unk34 = p->unk1E6;
    func_09AB2CC8_game_task(a, p, e);
    p->unk5F6 = func_088855D0(D_08A62D8C, p->unk1E8);
    p->unk5F4 = func_09ACBF40_game_task(p);
    func_09AC4CA8_game_task(p);
    p->unk4 |= 4;
}
