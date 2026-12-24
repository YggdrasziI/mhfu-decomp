/* unit_08890BBC: 0x08890BBC-0x08890C94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */

#include "unk_text.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
extern void func_088949EC(Unk08A631A8 *arg0);
void func_08890BBC(Unk08A631A8 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0->unk134[i] = 0;
        arg0->unk13A[i] = 0;
    }
    arg0->unk160 = 0;
    for (i = 0; i < 0x1B0; i++) {
        if (arg0->unk22968[i] != 0) {
            arg0->unk22968[i]--;
        }
    }
    arg0->unk120 = 0;
    arg0->unk122 = 0;
    arg0->unk124 = 0;
    arg0->unk12C = 0x14;
    arg0->unk12D = 0x14;
    arg0->unk15F = arg0->unk12D;
    arg0->unk12E = 0;
    arg0->unk12F = 0;
    arg0->unk15C = 1;
    arg0->unk131 = 0x20;
    func_088949EC(arg0);
    arg0->unk15E++;
}
