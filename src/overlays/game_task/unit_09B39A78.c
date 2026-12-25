/* unit_09B39A78: 0x09B39A78-0x09B39C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39A78_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09C9BF10(UnkObj_A *e, s32 b, s32 c, s32 d, f32 f);

void func_09B39A78_game_task(Unk09AC46B0 *p, s32 arg) {
    if ((u8)func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x50, 2, 0);
        break;
    case 1:
        if (func_08864348(84.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            if ((u8)arg != 1) {
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2, 0, 0x71C, 0);
                func_09C9BF10((UnkObj_A *)p, 0x25, 0x71C, 0, 1.0f);
            } else {
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2, 0, 0xF8E5, 0);
                func_09C9BF10((UnkObj_A *)p, 0x25, 0xF8E5, 0, 1.0f);
            }
            func_09AC5228_game_task((UnkObj_A *)p, 0x51, 2, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
