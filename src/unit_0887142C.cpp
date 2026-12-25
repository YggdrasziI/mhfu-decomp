/* unit_0887142C: 0x0887142C-0x088714CC (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between code still in assembly: a tail call
 * through a vtable and the function after it (symbol sizes in symbol_addrs.txt).
 */
#include "unk_queue.h"
#include "unk_quest.h"
#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC434 *D_089CC434;
extern Unk08A62C7C *D_08A62C7C;

extern u8 *func_08869774(Unk08A62C7C *, s32);
extern s32 func_09AB31C8(u8);

s32 func_0887142C(Unk08A62C7C *arg0) {
    return D_089CC434->vfunc_38();
}

u16 func_08871444(Unk08A62C7C *arg0) {
    u8 *list;
    u16 r;
    s32 i;

    list = func_08869774(D_08A62C7C, 0);
    if (list == 0) {
        return 0xFFFF;
    }
    r = 0xFFFF;
    for (i = 0; i < 4; i++) {
        u16 v = func_09AB31C8(list[0]);
        if (v != 0xFFFF) {
            r = v;
        }
        list += 4;
    }
    return r;
}

}
