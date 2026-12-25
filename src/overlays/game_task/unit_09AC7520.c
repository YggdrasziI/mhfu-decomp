/* unit_09AC7520: 0x09AC7520-0x09AC75A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7520_game_task.
 */
#include "unk_objects.h"

/* func_09AC7520_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

void func_09AC7520_game_task(Unk09AC46B0 *p) {
    if (p->unk468 != 0) {
        (p->unk468)--;
    }
    if (*(u16 *)&p->unk2BA != 0) {
        (*(u16 *)&p->unk2BA)--;
    }
    if (*(u16 *)&p->unk35E != 0) {
        (*(u16 *)&p->unk35E)--;
    }
    if (p->unk6DB != 0 && p->unk3D0 != 0xFF && p->unk3D0 != 0) {
        if (*(s16 *)&p->unk3D2 != 0) {
            (*(s16 *)&p->unk3D2)--;
        } else {
            p->unk3D0 = 0;
        }
    }
}
