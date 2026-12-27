/* unit_088DA974: 0x088DA974-0x088DAA54 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;
typedef struct { char b[4]; } E4;

void func_088DA974(Unk088CE05C *arg0, Unk089CC438_6AC3E *arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_a0_i;

    temp_a2 = arg2 & 0xFF;
    if (temp_a2 == 0xFF) {
        arg0->unk10D0[0] = (u8) *(u8 *)arg1;
        arg0->unk10D0[1] = (u8) arg1->unk1;
        arg0->unk10D0[2] = (u8) arg1->unk2;
        arg0->unk10D0[3] = (u8) arg1->unk3;
        arg0->unk10D0[4] = *(u8 *)&arg1[1];
        arg0->unk10D0[5] = arg1[1].unk1;
        arg0->unk10D0[6] = arg1[1].unk2;
        arg0->unk10D0[7] = arg1[1].unk3;
        arg0->unk10D0[8] = *(u8 *)&arg1[2];
        arg0->unk10D0[9] = arg1[2].unk1;
        arg0->unk10D0[10] = arg1[2].unk2;
        arg0->unk10D0[11] = arg1[2].unk3;
        arg0->unk10D0[12] = *(u8 *)&arg1[3];
        arg0->unk10D0[13] = arg1[3].unk1;
        arg0->unk10D0[14] = arg1[3].unk2;
        arg0->unk10D0[15] = arg1[3].unk3;
        arg0->unk10D0[16] = *(u8 *)&arg1[4];
        arg0->unk10D0[17] = arg1[4].unk1;
        arg0->unk10D0[18] = arg1[4].unk2;
        arg0->unk10D0[19] = arg1[4].unk3;
        return;
    }
    temp_a0_i = temp_a2;
    *(u8 *) &((E4 *) arg0->unk10D0)[temp_a0_i] = (u8) *(u8 *)arg1;
    *(u8 *) &((E4 *) &arg0->unk10D0[1])[temp_a0_i] = (u8) arg1->unk1;
    *(u8 *) &((E4 *) &arg0->unk10D0[2])[temp_a0_i] = (u8) arg1->unk2;
    *(u8 *) &((E4 *) &arg0->unk10D0[3])[temp_a0_i] = (u8) arg1->unk3;
}
