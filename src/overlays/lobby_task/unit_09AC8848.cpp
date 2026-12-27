/* unit_09AC8848: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC8848_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089BB034_4E0 *D_09B09C34_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);
extern void func_09C97E60(Unk089BB034 *, s32);

void func_09AC8848_lobby_task(Unk089BB034 *self) {
    Unk09B22D70 *t = D_09B22D70_lobby_task;
    Unk088CE05C *p;

    if (self->unk1D5 < 3) {
        if (--self->unk4F4 <= 0) {
            func_09C97E60(self, 1);
            self->unk4F4 = func_088900C4(D_08A631A0, 1) % 5 + 3;
        }
    }
    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->unk1D5) {
    case 0:
        t->unk1C = 1;
        func_0884FAC4(D_089CC438, 0x1AB);
        self->unk1D5++;
        self->unk488 = 3.0f;
        func_09ABD108_lobby_task(self, 0x3F6, 4, 0x26, 0);
        self->unk414 = 0x14;
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk1D5++;
            self->unk488 = 1.0f;
            func_09ABD108_lobby_task(self, 0x3FA, 4, 0, 0);
            p->vfunc_6C(0, 0x1E, 1);
        }
        break;
    case 2:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x3E9, 4, 0, 0);
            self->unk1D5++;
        }
        break;
    case 3:
        if (*(u8 *)((char *)p + 0x299) == 0) {
            if (self->unk29A == 0x8B) {
                self->unk4E0 = D_09B09C34_lobby_task;
                func_09ABD3B8_lobby_task(self, 0, 0x8B);
                self->unk4DC = 0;
                self->unk4D6 = 0;
            } else {
                func_09ABD3B8_lobby_task(self, 0, 0x8A);
            }
        }
        break;
    }
}

}
