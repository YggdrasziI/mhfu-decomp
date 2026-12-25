/* unit_09D1AD58: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AD58_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 overlay, 0x09D1AD58: calls func_09C57BA0 with 3, then func_09C64BD0
 * with 5 when the byte at 0x1E8 is 0x48. */

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09C57BA0(u8 *obj, s32 arg1);
extern void func_09C64BD0(Unk09AC46B0 *obj, s32 arg1);
void func_09D1AD58_em58(Unk089BEF04 *obj);
}

void func_09D1AD58_em58(Unk089BEF04 *obj) {
    func_09C57BA0((u8 *)obj, 3);
    if (((u8 *)obj)[0x1E8] == 0x48) {
        func_09C64BD0(obj, 5);
    }
}
