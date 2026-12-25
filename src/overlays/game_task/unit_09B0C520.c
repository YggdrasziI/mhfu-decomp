/* unit_09B0C520: 0x09B0C520-0x09B0C5B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C520_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09B0C520_game_task(Unk09AC46B0 *p, u8 mode) {
    char *s;

    ((char *)p)[0x7F8] = 0;
    ((char *)p)[0x7F9] = 0;
    ((char *)p)[0x7FA] = 0;
    ((char *)p)[0x7FB] = mode;
    s = p->unk790;
    switch ((u8)((char *)p)[0x7FB]) {
    case 0:
        s[0x69] = 1;
        s[0x6A] = 1;
        *(s16 *)(s + 0x6C) = 0x16;
        break;
    case 1:
        s[0x69] = 1;
        *(s16 *)(s + 0x6C) = 0x16;
        break;
    case 2:
        s[0x69] = 1;
        s[0x6A] = 1;
        *(s16 *)(s + 0x6C) = 0x16;
        break;
    case 3:
        s[0x69] = 1;
        *(s16 *)(s + 0x6C) = 0x16;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
