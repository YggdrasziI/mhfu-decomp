/* unit_0884F440: 0x0884F440-0x0884F510 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {

extern int func_0884F3FC(Unk089CC434 *, u16);

void func_0884F440(Unk089CC434 *arg0) {
    u16 n;
    u32 sum;
    Unk089CC434_29348 *e;
    u32 i;
    u32 sz;

    n = 0;
    sum = 0;
    e = arg0->unk29348;
    for (i = 0; i < 0x1A01; i++, e++) {
        if (func_0884F3FC(arg0, i)) {
            sz = arg0->vfunc_1C(i);
            if (sum + sz > 0x370000) {
                sum = 0;
                n++;
            }
            e->unk0 = n;
            e->unk2 = sum >> 11;
            sum += sz;
        } else {
            e->unk0 = 0xFFFF;
            e->unk2 = 0;
        }
    }
}

}
