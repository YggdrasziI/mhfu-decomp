/* unit_09D1E058: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E058_em21.
 * Same code as func_09AE9028_game_task (src/overlays/game_task/unit_09AE9028.c) with other symbols.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D1E058_em21(Unk09AC46B0 *p, u8 mode) {
    char *q;

    ((char *)p)[0x7D8] = 0;
    ((char *)p)[0x7D9] = 0;
    ((char *)p)[0x7DA] = 0;
    ((char *)p)[0x7DB] = mode;
    q = p->unk790;
    switch (*(u8 *)((char *)p + 0x7DB)) {
    case 0:
        q[0x49] = 1;
        q[0x4A] = 1;
        *(s16 *)(q + 0x4C) = 0;
        break;
    case 1:
        q[0x49] = 1;
        q[0x4A] = 1;
        *(s16 *)(q + 0x4C) = 0;
        break;
    case 2:
        q[0x49] = 1;
        q[0x4A] = 1;
        *(s16 *)(q + 0x4C) = 0;
        break;
    case 3:
        q[0x49] = 1;
        *(s16 *)(q + 0x4C) = 0x26;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
