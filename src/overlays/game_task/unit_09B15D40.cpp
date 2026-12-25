/* unit_09B15D40: 0x09B15D40-0x09B15F10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15D40_game_task.
 * Owns the jump table jtbl_09C0E218_game_task (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09B15D40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
void func_09B15D40_game_task(Unk089BC950 *self, s16 id);
}

void func_09B15D40_game_task(Unk089BC950 *self, s16 id) {
    s16 mode;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;
    u16 h;

    if (self->unk790.unk66 != 0) {
        mode = 0;
    } else {
        mode = D_089CC438->unk1C % 98;
    }
    n = func_08862748(self->unk50.unk0, id) & 0xFF;
    p = func_08862768(self->unk50.unk0, id, 0);
    for (i = 0; i < n; i++, p++) {
        e = &self->unk50.unk8[*p];
        e->unk0[3] = self->unk230;
        if (i == 4) {
            e->unk0[3] = 0;
        }
        switch (mode) {
        case 0:
        case 1:
        case 2:
        case 3:
            switch (i) {
            case 0:
            case 1:
            case 3:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
        case 5:
            switch (i) {
            case 0:
            case 2:
            case 3:
                e->unk0[3] = 0;
                break;
            }
            break;
        case 6:
        case 7:
            switch (i) {
            case 0:
            case 1:
            case 2:
                e->unk0[3] = 0;
                break;
            }
            break;
        default:
            switch (i) {
            case 1:
            case 2:
            case 3:
                e->unk0[3] = 0;
                break;
            }
            break;
        }
        if (i == 9) {
            h = self->unk324;
            if (h != 0x410 && h != 0x415) {
                e->unk0[3] = 0;
            }
        }
    }
}
