/* unit_09D1A920: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A920_em58.
 */
#include "unk_objects.h"

/* em58 overlay: 0x09D1A920. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1A920_em58(char *obj, s32 id, u8 arg)
{
    *(f32 *)(obj + 0x4B0) = 1.0f;
    switch ((u16)id) {
    case 9:
        *(u8 *)(obj + 0x2B8) = 0;
        break;
    }
    func_09AC8690((UnkObj_A *)obj, 3, id, arg);
}
