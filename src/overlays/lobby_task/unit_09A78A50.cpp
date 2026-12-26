/* unit_09A78A50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78A50_lobby_task.
 */
#include "unk_task.h"

typedef signed char s8;
typedef int s32;

extern "C" {

void Unk09A0FDC4::func_09A78A50_lobby_task(s8 arg1) {
    switch (arg1) {
    case 0:
        this->unk20 |= 0x10000;
        break;
    case 1:
        this->unk20 |= 0x20000;
        break;
    }
}

}
