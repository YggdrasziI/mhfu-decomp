/* unit_09A85B38: 0x09A85B38-0x09A85BD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85B38_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;

void func_09A85B38_game_task(Unk09A652A0 *p, s16 n, u8 flag) {
    s16 v;

    p->unk41E += n;
    if (p->unk41E <= 0) {
        p->unk41E = 1;
    }
    if (p->unk41E > 500) {
        p->unk41E = 500;
    }
    v = p->unk41E;
    if (v < p->unk2E4) {
        p->unk2E4 = v;
        *(s16 *)((char *)p + 0x41C) = v;
    }
    if (flag == 0) {
        p->unk1142 += n;
        if (p->unk1142 <= 0) {
            p->unk1142 = 1;
        }
        if (p->unk1142 > 500) {
            p->unk1142 = 500;
        }
    }
}
