/* unit_08881970: 0x08881970-0x088819D0 (ULES01213)
 *
 * func_08881970: returns 1 if the 0x38 virtual method of D_089CC434
 * returns 1, else whether the state word at +0x8B94 is non-zero.
 *
 * C++: one virtual call returning an s32 tested as u8.
 */
#include "unk_queue.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CC434 *D_089CC434;

u8 func_08881970(Unk08A62D8C *arg0) {
    if ((u8)D_089CC434->vfunc_38() == 1 || arg0->unk8B94 != 0) {
        return 1;
    }
    return 0;
}

}
