/* unit_09C2BBD8: 0x09C2BBD8-0x09C2BD08, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BBD8_game_sub.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_nodes.h"

extern "C" void func_08859AE4(void *, char *, int);

Unk09D19760::Unk09D19760() {
    func_08859AE4(&unk19004, unk4, 0x19000);
    unk19030.unk0 = 0;
    unk19030.unk4 = 0;
    unk19490[0] = 0;
    unk19490[1] = 0;
    unk19490[2] = 0;
    unk19490[3] = 0;
}
