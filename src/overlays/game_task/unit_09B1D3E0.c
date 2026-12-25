/* unit_09B1D3E0: 0x09B1D3E0-0x09B1D578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D3E0_game_task.
 */

/* func_09B1D3E0_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09B1D3E0_game_task(Unk09AC46B0 *self, s16 kind) {
    s32 n;
    u8 *e;
    s32 i;
    char *t;

    n = (u8)func_08862748(self->unk50.unk0, kind);
    e = func_08862768(self->unk50.unk0, kind, 0);
    for (i = 0; i < n; i++, e++) {
        t = (char *)&self->unk50.unk8[*e];
        t[3] = self->unk230;
        switch (kind) {
        case 0:
            switch (i) {
            case 1:
                if (self->unk57C[6].unk6 >= 2) {
                    t[3] = 0;
                }
                break;
            case 2:
                if (self->unk57C[5].unk6 >= 2) {
                    t[3] = 0;
                }
                break;
            case 3:
                if (self->unk57C[6].unk6 < 2) {
                    t[3] = 0;
                }
                break;
            case 4:
                if (self->unk57C[5].unk6 < 2) {
                    t[3] = 0;
                }
                break;
            }
            break;
        case 5:
            switch (i) {
            case 1:
                if (self->unk579 > 0) {
                    t[3] = 0;
                }
                break;
            case 2:
                if (self->unk579 <= 0) {
                    t[3] = 0;
                }
                break;
            case 3:
                if (self->unk579 >= 2) {
                    t[3] = 0;
                }
                break;
            case 4:
                if (self->unk579 < 2) {
                    t[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
