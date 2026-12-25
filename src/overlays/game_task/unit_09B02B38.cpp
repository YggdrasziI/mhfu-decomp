/* unit_09B02B38: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02B38_game_task.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_ui.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09C121B0 *D_09C121B0_game_task;

void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_088966C0(Unk089CBBEC *, u16);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);

void func_09B02B38_game_task(Unk09AC46B0 *o) {
    Unk089BC560_790 *p;

    o->unk35E = 10;
    o->unk2BA = 10;
    p = (Unk089BC560_790 *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        func_088966C0(D_089CBBEC, 0xC);
        o->unk1D5++;
        o->unk414 = 100;
        if (o->unk324 != 0x3F3) {
            func_09AC5228_game_task(o, 0xB, 0, 0);
        }
        break;
    case 1:
        o->unk414--;
        o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 100.0f));
        if (o->unk414 <= 0) {
            if (((u8 *)p)[0x50] == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, &p->unk30);
                p->unk50 = 0;
            }
            o->unk638 &= ~0x8000;
            o->vfunc_88(5, 3, 4);
        }
        break;
    }
}
}
