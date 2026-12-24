/* func_09AE9028_game_task: unit bounds are a hypothesis. */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed short s16;

extern void func_08865E40(UnkObj_A *);

void func_09AE9028_game_task(char *p, u8 mode) {
    char *q;

    p[0x7D8] = 0;
    p[0x7D9] = 0;
    p[0x7DA] = 0;
    p[0x7DB] = mode;
    q = p + 0x790;
    switch (*(u8 *)(p + 0x7DB)) {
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
