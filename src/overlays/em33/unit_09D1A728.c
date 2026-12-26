/* unit_09D1A728: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A728_em33.
 * Same code as func_09ADB830_game_task (src/overlays/game_task/unit_09ADB830.c) with other symbols.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1A728: overlay em33.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09D1A728_em33.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09AC5228(UnkObj_A *p, int a, int b, int c);
void func_09D1E330_em33(Unk09AC46B0 *p);

void func_09D1A728_em33(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D1E330_em33(p);
        }
        break;
    }
}
