/* unit_09D64830: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64830_stage210.
 */
/* func_09D64830_stage210: turns the angle at 0x38 by 0xB6 (one degree) to
 * the left or right. Structure is a hypothesis read from the code.
 */

#include "unk_effects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

void Unk089C90FC::func_09D64830_stage210(u8 dir) {
    if (dir == 0) {
        this->unk38 -= 0xB6;
    } else {
        this->unk38 += 0xB6;
    }
}
