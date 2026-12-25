/* unit_09D1BFE8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BFE8_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 overlay: state dispatch on the byte at 0x299. */

typedef unsigned char u8;
typedef signed int s32;

extern "C" {
extern void func_09D1BB10_em58(Unk089BEF04 *obj);
extern void func_09D1BC58_em58(Unk089BEF04 *obj);
extern void func_09D1BDA8_em58(Unk089BEF04 *obj, s32 arg1);
void func_09D1BFE8_em58(Unk089BEF04 *obj);
}

void func_09D1BFE8_em58(Unk089BEF04 *obj) {
    switch (((u8 *)obj)[0x299]) {
    case 0:
        func_09D1BB10_em58(obj);
        break;
    case 1:
        func_09D1BC58_em58(obj);
        break;
    case 2:
        func_09D1BDA8_em58(obj, 0);
        break;
    }
}
