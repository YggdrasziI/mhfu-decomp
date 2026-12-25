/* unit_09B328D0: 0x09B328D0-0x09B32938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B328D0_game_task.
 */
#include "unk_objects.h"

/* func_09B328D0_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

extern void func_08865E40(UnkObj_A *);

void func_09B328D0_game_task(Unk09AC46B0 *p, u8 mode) {
    char *s;

    *(u8 *)((char *)p + 0x7D8) = 0;
    *(u8 *)((char *)p + 0x7D9) = 0;
    *(u8 *)((char *)p + 0x7DA) = 0;
    *(u8 *)((char *)p + 0x7DB) = mode;
    s = p->unk790;
    switch (*(u8 *)((char *)p + 0x7DB)) {
    case 0:
        *(u8 *)(s + 0x49) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    case 1:
        *(u8 *)(s + 0x49) = 1;
        *(s16 *)(s + 0x46) = 0x18;
        break;
    case 2:
        *(u8 *)(s + 0x49) = 1;
        *(u8 *)(s + 0x4A) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
