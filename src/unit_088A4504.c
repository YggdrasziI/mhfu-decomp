/* unit_088A4504: 0x088A4504-0x088A464C (ULES01213)
 *
 * The 0x1C bytes at 0x09A0E3B0 (cleared together with memset in
 * func_088A4178) are one record of a 16-byte and a 12-byte member: the copy
 * goes through four then three float registers, the code of two structure
 * copies.
 */

#include "unk_snddrv.h"

typedef int s32;


extern s32 func_08897738(s32);
extern s32 func_088977BC(s32, s32);
extern s32 func_088976A4(s32, s32);
extern s32 func_08897610(s32, s32);

extern Unk09A0E3B0 D_09A0E3B0;

void func_088A4504(Unk09A0E3B0 *arg0) {
    if (D_09A0E3B0.unk0.unk0[0] != arg0->unk0.unk0[0]) {
        func_08897738(arg0->unk0.unk0[0]);
    }
    if (D_09A0E3B0.unk0.unk0[1] != arg0->unk0.unk0[1] || D_09A0E3B0.unk0.unk0[2] != arg0->unk0.unk0[2]) {
        func_088977BC(arg0->unk0.unk0[1], arg0->unk0.unk0[2]);
    }
    if (D_09A0E3B0.unk0.unk0[3] != arg0->unk0.unk0[3] || D_09A0E3B0.unk10.unk0[0] != arg0->unk10.unk0[0]) {
        if (arg0->unk0.unk0[0] != -1) {
            func_088976A4(arg0->unk0.unk0[3], arg0->unk10.unk0[0]);
        } else {
            func_088976A4(0, 0);
        }
    }
    if (D_09A0E3B0.unk10.unk0[1] != arg0->unk10.unk0[1] || D_09A0E3B0.unk10.unk0[2] != arg0->unk10.unk0[2]) {
        func_08897610(arg0->unk10.unk0[1], arg0->unk10.unk0[2]);
    }
    D_09A0E3B0.unk0 = arg0->unk0;
    D_09A0E3B0.unk10 = arg0->unk10;
}
