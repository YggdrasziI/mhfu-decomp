/* unit_09AD7FC0: 0x09AD7FC0-0x09AD8070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7FC0_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AD7FC0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct G {
    char pad[0x5C2];
    u8 a[1];
} G;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_09AD8070_game_task(UnkObj_A *p, s32 i);
void func_09AD7FC0_game_task(Unk09AC46B0 *p, u16 mask);
}

void func_09AD7FC0_game_task(Unk09AC46B0 *p, u16 mask) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (mask & (1 << i)) {
            if (!(p->unk774 & (1 << i))) {
                func_09AD8070_game_task(p, i);
            }
        }
    }
    p->unk774 |= mask;
    {
        G *g = (G *)(char *)D_08A62C7C;
        s32 b = *(u8 *)&p->unk774;
        g->a[p->unk1E8] |= b;
    }
}
