/* unit_09D22140: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22140_em20.
 * Same shape as func_09B16BD0_game_task (src/overlays/game_task/unit_09B16BD0.c) with other cases and constants.
 */
#include "unk_objects.h"

/* func_09D22140_em20 (em20.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D22140_em20(Unk09AC46B0 *p, u8 mode) {
    char *q;

    ((char *)p)[0x7E8] = 0;
    ((char *)p)[0x7E9] = 0;
    ((char *)p)[0x7EA] = 0;
    ((char *)p)[0x7EB] = mode;
    q = p->unk790;
    switch ((u8)((char *)p)[0x7EB]) {
    case 2:
        q[0x59] = 1;
        *(s16 *)(q + 0x5C) = 0x26;
        break;
    case 3:
        q[0x59] = 1;
        *(s16 *)(q + 0x5C) = 0x1E;
        break;
    case 5:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x5C) = 0x3C;
        break;
    case 8:
    case 14:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x5C) = 0x4C;
        break;
    case 9:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x5C) = 0;
        break;
    case 10:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x5C) = 0x5C;
        break;
    case 11:
        q[0x59] = 1;
        *(s16 *)(q + 0x5C) = 0;
        break;
    case 12:
        q[0x59] = 1;
        *(s16 *)(q + 0x5C) = 0x24;
        break;
    case 13:
        q[0x59] = 1;
        *(s16 *)(q + 0x5C) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
