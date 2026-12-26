/* unit_09CAFDF0: 0x09CAFDF0-0x09CAFE60, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFDF0_game_sub.
 * Allocates a child object (kind = top byte of the word at 0x20) into the
 * word at 0x44; on success sets the byte at 0x41 and binds the child.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

u8 Unk089BE070::func_09CAFDF0_game_sub()
{
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    if (this->unk44 == 0) {
        return 0;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    return 1;
}

}
