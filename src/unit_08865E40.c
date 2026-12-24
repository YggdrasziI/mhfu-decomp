/* unit_08865E40: 0x08865E40-0x08865E78 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

void func_08865E40(UnkObj_A *arg0) {
    *(s32 *)&arg0->unk240 = 0;
    *(s32 *)&arg0->unk244 = 0;
    *(s32 *)&arg0->unk248 = 0;
    *(s32 *)&arg0->pad24C[0] = 0;
    *(s32 *)&arg0->unk250 = 0;
    *(s32 *)&arg0->unk254 = 0;
    *(s32 *)&arg0->unk258 = 0;
    arg0->unk25C = 0;
}

void func_08865E64(UnkObj_A *arg0) {
    *(s32 *)&arg0->unk250 = 0;
    *(s32 *)&arg0->unk254 = 0;
    *(s32 *)&arg0->unk258 = 0;
    arg0->unk25C = 0;
}
