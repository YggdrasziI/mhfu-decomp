/* unit_09AB2C08: 0x09AB2C08-0x09AB2CC4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2C08_game_task.
 */
#include "unk_monsters.h"

/* func_09AB2C08_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32 a);
    virtual void vfunc_24(s32 a, char *b, s32 c);

    u8 pad04[0x1C0 - 0x04];
    s32 unk1C0;
    u8 pad1C4[0x1E8 - 0x1C4];
    u8 unk1E8;
    u8 pad1E9[0x230 - 0x1E9];
    u8 unk230;
    u8 pad231[0x33E - 0x231];
    s16 unk33E[16];
    u8 pad35E[0x398 - 0x35E];
    u8 unk398;
    u8 pad399[0x510 - 0x399];
    s8 unk510;
};

extern "C" {
void func_09AB3CB0_game_task(Unk09C121B0 *a, VObj *b, s32 c);
void func_09AC55E0_game_task(VObj *a, s32 b);
void func_09AB2C08_game_task(Unk09C121B0 *a, VObj *p);
}

void func_09AB2C08_game_task(Unk09C121B0 *a, VObj *p)
{
    s32 i;

    p->unk510 = -1;
    p->unk230 = 0xFF;
    for (i = 0; i < 16; i++) {
        p->unk33E[i] = 0;
    }
    p->unk398 = 0;
    func_09AB3CB0_game_task(a, p, p->unk1E8);
    func_09AC55E0_game_task(p, p->unk1E8);
    p->vfunc_24(1, p->vfunc_20(1), -1);
    p->unk1C0 = 3;
}
