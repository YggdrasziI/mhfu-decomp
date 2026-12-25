/* unit_09D2B2F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B2F0_em54.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D2B2F0_em54 (em54.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D2A608_em54(Unk09AC46B0 *p);

void func_09D2B2F0_em54(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D2A608_em54(p);
        break;
    }
}
