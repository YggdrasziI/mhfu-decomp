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

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    u32 flags; /* 0x004 */
    u8 pad8[0x1E6 - 0x8];
    u16 u1E6; /* 0x1E6 */
    u8 u1E8; /* 0x1E8 */
    u8 pad1E9[0x5F4 - 0x1E9];
    s16 s5F4; /* 0x5F4 */
    u8 u5F6; /* 0x5F6 */
};

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;

extern "C" void func_09AB2C08_game_task(Unk09C121B0 *, VObj *);
extern "C" s32 func_09AB14E8_game_task(Unk09C121B0 *, VObj *);
extern "C" char *func_0886A87C(char *, u8);
extern "C" void func_09AB2CC8_game_task(Unk09C121B0 *, VObj *, char *);
extern "C" s32 func_088855D0(Unk08A62D8C *, s32);
extern "C" s32 func_09ACBF40_game_task(char *);
extern "C" void func_09AC4CA8_game_task(Unk09AC46B0 *);

extern "C" void func_09AB2A90_game_task(Unk09C121B0 *a, VObj *p) {
    char *e;

    func_09AB2C08_game_task(a, p);
    p->vfunc_10();
    p->u1E6 = func_09AB14E8_game_task(a, p);
    e = func_0886A87C((char *)D_08A62C7C, p->u1E6);
    e[0x34] = p->u1E6;
    func_09AB2CC8_game_task(a, p, e);
    p->u5F6 = func_088855D0(D_08A62D8C, p->u1E8);
    p->s5F4 = func_09ACBF40_game_task((char *)p);
    func_09AC4CA8_game_task((Unk09AC46B0 *)p);
    p->flags |= 4;
}
