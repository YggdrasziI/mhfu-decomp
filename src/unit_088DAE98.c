/* unit_088DAE98: 0x088DAE98-0x088DAEB0 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

u8 func_088DAE98(UnkObj_A *arg0, s32 arg1) {
    return (((Unk088CE05C *)arg0)->unk6CC & arg1) != 0;
}

s32 func_088DAEA8(UnkObj_A *arg0) {
    return ((Unk088CE05C *)arg0)->unk6CC;
}
