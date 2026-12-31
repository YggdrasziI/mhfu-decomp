/* unit_09AF4028: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4028_lobby_task.
 * Same code as func_09CAFDF0_game_sub (src/overlays/game_sub/unit_09CAFDF0.c) with other symbols.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

u8 Unk089BB09C::func_09AF4028_lobby_task()
{
    this->unk44 = func_09C336F0(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    if (this->unk44 == 0) {
        return 0;
    }
    this->unk41 = 1;
    func_09C56DF8(this->unk44, this);
    return 1;
}

}
