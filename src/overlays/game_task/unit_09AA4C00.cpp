/* unit_09AA4C00: 0x09AA4C00-0x09AA4CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4C00_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA4C00_game_task(Unk09A652A0 *p);
}

void func_09AA4C00_game_task(Unk09A652A0 *p) {
    p->unk35E = 3;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        if (p->unk324[0] != 1) {
            func_088D5C74(p, 1, 6, 0);
        }
        *(s16 *)((char *)p + 0x5EC) = 0x708;
        break;
    case 1:
    default:
        (*(u16 *)((char *)p + 0x5EC))--;
        if (*(s16 *)((char *)p + 0x5EC) > 0 && (s32)(D_089CC438->unk30[p->unk5EE].unk0 != 0) != 0) {
            break;
        }
        func_09A677F8_game_task(p, 0, 2, 0);
        break;
    }
}
