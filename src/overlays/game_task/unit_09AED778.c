/* unit_09AED778: 0x09AED778-0x09AED950, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED778_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09AED778_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09AF18D8_game_task(UnkObj_A *, float);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);

void func_09AED778_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x70, 0, 0);
        p->unk280 = 4;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 58.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
            if (p->unk1E8 == 8) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 0, 0xE39, 0);
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x22, 7, 1, 0xE39, 0);
            }
        }
        if (func_08864348(&p->unk80, 0, 26.0f)) {
            func_09AF18D8_game_task((UnkObj_A *)p, 8.0f);
        }
        if (func_08864348(&p->unk80, 0, 98.0f)) {
            func_09AF18D8_game_task((UnkObj_A *)p, 8.0f);
        }
        if (func_08864348(&p->unk80, 0, 60.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x22, 0xC, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
