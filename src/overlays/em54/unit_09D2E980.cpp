/* unit_09D2E980: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E980_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

unsigned char Unk089BECA0::vfunc_DC(unsigned char kind) {
    Unk089BECA0_790 *sub = &this->unk790;

    switch (kind) {
    case 1:
        return sub->unk4A > 0;
    }
    return 0;
}
