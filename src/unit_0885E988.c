/* unit_0885E988: 0x0885E988-0x0885E9F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_empty.h"

typedef unsigned short u16;
typedef int s32;

void func_0885E988(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    u16 temp_a0;
    s32 temp_a2;
    u16 temp_a3;
    u16 temp_v1;

    temp_a3 = (u16)arg1->unk6.unk0[1];
    temp_a2 = (u16)arg1->unk6.unk0[0];
    temp_a0 = (u16)arg1->unk6.unk0[2];
    if ((temp_a0 + (temp_a2 + temp_a3)) != 0) {
        if (temp_a2 == 0) {
            if (temp_a3 != 0) {
                arg1->unk6.unk0[0] = temp_a3;
                arg1->unk6.unk0[1] = 0U;
            } else if (temp_a0 != 0) {
                arg1->unk6.unk0[0] = temp_a0;
                arg1->unk6.unk0[2] = 0U;
            }
        }
        if ((u16)arg1->unk6.unk0[1] == 0) {
            temp_v1 = (u16)arg1->unk6.unk0[2];
            if (temp_v1 != 0) {
                arg1->unk6.unk0[1] = temp_v1;
                arg1->unk6.unk0[2] = 0U;
            }
        }
    }
}
