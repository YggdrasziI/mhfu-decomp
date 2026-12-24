/* unit_08813574: 0x08813574-0x08813594 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef unsigned short u16;

void func_08813574(Unk089CBBE4 *o, int a, int b) {
    o->unkAAA = 0;
    if (*(u8 *)&o->unkA80 == 0) {
        o->unkA80 = a;
        o->unkA7C = b;
    }
}
