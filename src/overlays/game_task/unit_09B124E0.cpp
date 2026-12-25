/* unit_09B124E0: 0x09B124E0-0x09B12628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B124E0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B124E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern "C" u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern "C" void func_08865E40(UnkObj_A *);
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" void func_09B0FF10_game_task(Unk09AC46B0 *);
extern "C" void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern "C" u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern "C" void func_09B64480_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);

extern "C" void func_09B124E0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 0;
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
        func_09B11CB0_game_task(p, 3);
        break;
    case 1:
        if (func_08864408(6.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            p->unk280 = 2;
            func_09B11F80_game_task(p);
            func_09B64480_game_task(D_09C18FD0_game_task, p, 8);
        }
        break;
    case 2:
        func_09B11F80_game_task(p);
        if (func_08864408(32.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
            func_08865E40((UnkObj_A *)p);
            p->unk280 = 0;
        }
        break;
    case 3:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
