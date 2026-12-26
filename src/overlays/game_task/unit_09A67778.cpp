/* unit_09A67778: 0x09A67778-0x09A677F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67778_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_09A67778_game_task(Unk09A652A0 *p, u16 a1, u16 a2, s32 a3) {
    if ((*(u16 *)((char *)p + 0x1E6) == D_089CC438->unk28) == 1 && *(u8 *)((char *)p + 0x2A4) != 0 && a1 != 4) {
        return;
    }
    p->vfunc_6C(a1, a2, a3);
    *(u32 *)((char *)p + 0x410) |= 4;
}

}
