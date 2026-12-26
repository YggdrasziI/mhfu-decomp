/* unit_09AF61F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF61F0_lobby_task.
 */
#include "unk_lists.h"

typedef unsigned char u8;
typedef unsigned int u32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

void Unk089BB0EC::func_09AF61F0_lobby_task() {
    this->unk38 = 0;
    this->unk48 |= 0x10;
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
