/* func_09AD85A8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AD85A8_game_task(Unk09AC46B0 *p, u8 *q) {
    u8 k = p->unk1E8;

    if (k == 0x59) {
        p->unk77A = 0x138;
    } else if (k == 0x35) {
        p->unk77A = 0x208;
    } else if (k == 0x4B || k == 0x51) {
        p->unk77A = 0x270;
    } else if (*q == 0) {
        p->unk77A = 0x340;
    } else if ((s32)((p->unk638 & 0x20) != 0) == 0) {
        p->unk77A = 0x208;
    } else {
        p->unk77A = 0x138;
    }
}
