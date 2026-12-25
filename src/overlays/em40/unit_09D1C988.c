/* unit_09D1C988: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C988_em40.
 * Same shape as func_09D22140_em20 (src/overlays/em20/unit_09D22140.c) with other offsets.
 */
#include "unk_objects.h"

/* func_09D1C988_em40 (em40.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D1C988_em40(Unk09AC46B0 *p, u8 mode) {
    char *q;

    ((char *)p)[0x7E4] = 0;
    ((char *)p)[0x7E5] = 0;
    ((char *)p)[0x7E6] = 0;
    ((char *)p)[0x7E7] = mode;
    q = p->unk790;
    switch ((u8)((char *)p)[0x7E7]) {
    case 2:
        q[0x55] = 1;
        *(s16 *)(q + 0x14) = 0x26;
        break;
    case 3:
        q[0x55] = 1;
        *(s16 *)(q + 0x14) = 0x1E;
        break;
    case 5:
        q[0x55] = 1;
        q[0x56] = 1;
        *(s16 *)(q + 0x14) = 0x3C;
        break;
    case 8:
    case 14:
        q[0x55] = 1;
        q[0x56] = 1;
        *(s16 *)(q + 0x14) = 0x4C;
        break;
    case 9:
        q[0x55] = 1;
        q[0x56] = 1;
        *(s16 *)(q + 0x14) = 0;
        break;
    case 10:
        q[0x55] = 1;
        q[0x56] = 1;
        *(s16 *)(q + 0x14) = 0x5C;
        break;
    case 11:
        q[0x55] = 1;
        *(s16 *)(q + 0x14) = 0;
        break;
    case 12:
        q[0x55] = 1;
        *(s16 *)(q + 0x14) = 0x24;
        break;
    case 13:
        q[0x55] = 1;
        *(s16 *)(q + 0x14) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
