/* unit_09A63090: 0x09A63090-0x09A630D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63090_game_task.
 */
#include "unk_task.h"
#include "unk_heap.h"

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09A0B540 *D_09A0B540;
extern void func_08898748(Unk09A0B540 *, s32);
}

void Unk09A44C5C::func_09A63090_game_task() {
    func_08898748(D_09A0B540, 4);
    this->unk3E = 0;
    this->unk3C = 0xFFFF;
}
