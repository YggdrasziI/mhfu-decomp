/* unit_09D2C668: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C668_em54.
 * C++ for the virtual calls.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* Unless the virtual functions +0x58 and +0x60 both return 1, and when the height
 * +0x204 is at most 1000 above the ground (+0x2CC): calls func_09D2C5E8_em54, then
 * func_09B63C58 if flag is set. Offsets are raw. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern void func_09D2C5E8_em54(Unk09AC46B0 *p, Unk09AC46B0 *k, u8 type, f32 scale);
extern void func_09B63C58(Unk09C18FD0 *, Unk09AC46B0 *, char *, s32);

void func_09D2C668_em54(Unk09AC46B0 *p, Unk09AC46B0 *k, u8 type, f32 scale, s32 flag) {
    if (p->vfunc_58() == 1 && p->vfunc_60() == 1) {
        return;
    }
    if (p->unk204 <= 1000.0f + p->unk2CC) {
        func_09D2C5E8_em54((Unk09AC46B0 *)p, k, type, scale);
        if (flag != 0) {
            func_09B63C58(D_09C18FD0, p, (char *)p + 0x200, 1);
        }
    }
}

}
