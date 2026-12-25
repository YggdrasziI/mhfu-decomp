/* unit_09A86FF0: 0x09A86FF0-0x09A87030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86FF0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;

extern void func_09A681B8_game_task(u8 *p);

void func_09A86FF0_game_task(Unk09A652A0 *p) {
    s16 v;

    p->unk38A = 0;
    p->unk3D4 = 0;
    p->unk3D6 = 0;
    p->unk38B = 0;
    p->unk3D8 = 0;
    p->unk3DA = 0;
    v = p->unk1142;
    p->unk41E = v;
    if (v < p->unk2E4) {
        p->unk2E4 = v;
        p->unk41C = v;
    }
    func_09A681B8_game_task((u8 *)p);
}
