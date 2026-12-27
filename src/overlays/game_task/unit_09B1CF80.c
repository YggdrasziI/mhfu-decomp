/* unit_09B1CF80: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CF80_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09B1CF80_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Entry {
    s32 f0;
    s32 f4;
    s32 f8;
} Entry;

extern Entry D_09BE6AC8_game_task[];
extern s8 D_089AA1C8[];
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09C58D68(Unk089BB330 *, s32, s32, s32, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B64070_game_task(Unk09C18FD0 *, Vec *, s32, u16, s32);

void func_09B1CF80_game_task(Unk089BB330 *self) {
    Entry *e;
    s32 st;

    e = &D_09BE6AC8_game_task[self->unk4AE];
    self->unk35E = 10;
    self->unk2BA = 10;
    switch (st = self->unk1D5) {
    case 0:
    self->unk1D5 = st + 1;
    self->unk414 = 60;
    func_09ACB3E0_game_task((UnkObj_A *)self, e->f8, D_089AA1C8[(u8)(s8)self->unk1E8], func_08866284((UnkObj_A *)self), 0, &self->unk200, 1);
    func_09C58D68(self, 0, 9, 0, &self->unk200, self->unk220.x);
    func_09C58D68(self, 0, 9, 1, &self->unk200, self->unk220.x);
    func_09C6F590((UnkObj_A *)self, &self->unk200, 0x22, 5.0f * self->unk220.x);
    func_09C58D68(self, 0, 9, 0, &self->unk200, self->unk220.x);
    func_09C58D68(self, 0, 9, 1, &self->unk200, self->unk220.x);
    func_09C6F590((UnkObj_A *)self, &self->unk200, 0x22, 5.0f * self->unk220.x);
    if (self->unk4AE == 4) {
        if (self->unk29A == D_089CC438->unk6AF0E) {
            func_09C752D0(&self->unk200, 0, 3.0f);
        }
        func_09B64070_game_task(D_09C18FD0_game_task, &self->unk200, 0x10, self->unk29A, 0);
    }
    break;
    case 1:
        self->unk1D4++;
        self->unk638 &= ~0x8000;
        break;
    }
}
