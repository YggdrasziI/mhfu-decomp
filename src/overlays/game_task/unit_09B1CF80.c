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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
extern void func_09C58D68(char *, s32, s32, s32, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B64070_game_task(Unk09C18FD0 *, Vec *, s32, u16, s32);

void func_09B1CF80_game_task(char *self) {
    Entry *e;
    s32 st;

    e = &D_09BE6AC8_game_task[*(s16 *)(self + 0x4AE)];
    *(s16 *)(self + 0x35E) = 10;
    *(s16 *)(self + 0x2BA) = 10;
    switch (st = *(u8 *)(self + 0x1D5)) {
    case 0:
    self[0x1D5] = st + 1;
    *(s32 *)(self + 0x414) = 60;
    func_09ACB3E0_game_task((UnkObj_A *)self, e->f8, D_089AA1C8[(u8)self[0x1E8]], func_08866284((UnkObj_A *)self), 0, (Vec *)(self + 0x200), 1);
    func_09C58D68(self, 0, 9, 0, (Vec *)(self + 0x200), *(f32 *)(self + 0x220));
    func_09C58D68(self, 0, 9, 1, (Vec *)(self + 0x200), *(f32 *)(self + 0x220));
    func_09C6F590((UnkObj_A *)self, (Vec *)(self + 0x200), 0x22, 5.0f * *(f32 *)(self + 0x220));
    func_09C58D68(self, 0, 9, 0, (Vec *)(self + 0x200), *(f32 *)(self + 0x220));
    func_09C58D68(self, 0, 9, 1, (Vec *)(self + 0x200), *(f32 *)(self + 0x220));
    func_09C6F590((UnkObj_A *)self, (Vec *)(self + 0x200), 0x22, 5.0f * *(f32 *)(self + 0x220));
    if (*(s16 *)(self + 0x4AE) == 4) {
        if (*(u16 *)(self + 0x29A) == D_089CC438->unk6AF0E) {
            func_09C752D0((Vec *)(self + 0x200), 0, 3.0f);
        }
        func_09B64070_game_task(D_09C18FD0_game_task, (Vec *)(self + 0x200), 0x10, *(u16 *)(self + 0x29A), 0);
    }
    break;
    case 1:
        (*(u8 *)(self + 0x1D4))++;
        *(u32 *)(self + 0x638) &= ~0x8000;
        break;
    }
}
