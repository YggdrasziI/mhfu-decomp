/* unit_09B18030: 0x09B18030-0x09B18180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18030_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B18030_game_task: two-step state at +0x1D5; step 1 waits for the
 * key frame, plays a sound chosen by the id at +0x1E8, then advances when
 * bit 0 of +0xBC is clear. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);

void func_09B18030_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, &p->unk80, 0)) {
            switch (p->unk1E8) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 1);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 0xD);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 7);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, p, 1);
                break;
            }
        }
        func_09AD9B50_game_task((UnkObj_A *)p, 0x80, 0);
        if (!(u8)((p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 = p->unk1D5 + 1;
            func_09B16F60_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
