/* unit_09D1BFE8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BFE8_em58.
 */
#include "unk_objects.h"

/* em58 overlay: state dispatch on the byte at 0x299. */

typedef unsigned char u8;
typedef signed int s32;

extern void func_09D1BB10_em58(UnkObj_A *obj);
extern void func_09D1BC58_em58(UnkObj_A *obj);
extern void func_09D1BDA8_em58(UnkObj_A *obj, s32 arg1);

void func_09D1BFE8_em58(u8 *obj) {
    switch (obj[0x299]) {
    case 0:
        func_09D1BB10_em58((UnkObj_A *)obj);
        break;
    case 1:
        func_09D1BC58_em58((UnkObj_A *)obj);
        break;
    case 2:
        func_09D1BDA8_em58((UnkObj_A *)obj, 0);
        break;
    }
}
