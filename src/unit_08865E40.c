/* unit_08865E40: 0x08865E40-0x08865E78 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

void func_08865E40(UnkObj_A *arg0) {
    *(s32 *)&arg0->unk240.x = 0;
    *(s32 *)&arg0->unk240.y = 0;
    *(s32 *)&arg0->unk240.z = 0;
    arg0->unk240.w = 0;
    *(s32 *)&arg0->unk250.x = 0;
    *(s32 *)&arg0->unk250.y = 0;
    *(s32 *)&arg0->unk250.z = 0;
    arg0->unk250.w = 0;
}

void func_08865E64(UnkObj_A *arg0) {
    *(s32 *)&arg0->unk250.x = 0;
    *(s32 *)&arg0->unk250.y = 0;
    *(s32 *)&arg0->unk250.z = 0;
    arg0->unk250.w = 0;
}
