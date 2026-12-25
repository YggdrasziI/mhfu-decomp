/* unit_09AF7498: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7498_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Sub790 {
    char pad0[0x20];
    char s20[0x5B - 0x20];  /* 0x20 */
    u8 b5B;                 /* 0x5B */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AF4558_game_task(Unk09AC46B0 *o, Sub790 *p);
extern void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
extern void func_09AB3460_game_task(Unk09C121B0 *s, char *id);
extern void func_09AD7868_game_task(Unk09AC46B0 *o, float *p);

void func_09AF7498_game_task(Unk09AC46B0 *o);
}

void func_09AF7498_game_task(Unk09AC46B0 *o) {
    Sub790 *s = (Sub790 *)o->unk790;

    o->unk35E = 10;
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x3C, 0, 0);
        o->unk1F4 = o->unk360 + 0x8000;
        o->unk280 = 0;
        func_09AF4558_game_task(o, s);
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x40, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x11, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            if (s->b5B == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, s->s20);
                s->b5B = 2;
            }
            o->unk638 &= ~0x8000;
            if (o->unk1E8 == 0x17) {
                func_09AD7868_game_task(o, (float *)&o->unk200);
            }
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}
