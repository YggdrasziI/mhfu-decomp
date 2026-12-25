/* unit_08813CC8: 0x08813CC8-0x08813CF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);

void func_08813CC8(Unk089CBBE4 *arg0) {
    if (arg0->unkA8D != 2) {
        func_08813560(arg0, 2, 0, 0);
    }
}
