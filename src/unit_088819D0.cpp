/* unit_088819D0: 0x088819D0-0x08881A30 (ULES01213)
 *
 * func_088819D0: returns 1 if the 0x40 virtual method of D_089CC434
 * (argument 2) returns 1, else whether the word at +0x8B94 is non-zero.
 *
 * C++: virtual call returning an s32 tested as u8.
 */
#include "unk_queue.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CC434 *D_089CC434;

s32 func_088819D0(Unk08A62D8C *arg0) {
    if ((u8)D_089CC434->vfunc_40(2) != 1) {
        switch (arg0->unk8B94) {
        case 0:
            return 0;
        }
    }
    return 1;
}

}
