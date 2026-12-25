/* unit_09B00030: 0x09B00030-0x09B00198, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00030_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B00030_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;


extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;
void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B00030_game_task(Unk089BC560 *p);
}

void func_09B00030_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *s = &p->unk790;

    p->unk35E = 10;
    p->unk2BA = 10;
    p->unk4B4 = 10;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk414 = 100;
        p->unk523 = 1;
        if (p->unk324 != 0x3F5) {
            func_09AC5228_game_task((UnkObj_A *)p, 13, 0, 0);
        }
        break;
    case 1:
        if (p->unk414 > 0) {
            p->unk414 = p->unk414 - 1;
        }
        if (p->unk414 <= 0) {
            p->unk1D5 = p->unk1D5 + 1;
            if (s->unk50 == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, &s->unk30);
                s->unk50 = 0;
            }
            func_0886AD0C(D_08A62C7C, p);
            p->unk1D4 = p->unk1D4 + 1;
            p->unk638 = p->unk638 & 0xFFFF7FFF;
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 100.0f));
        }
        break;
    }
}
