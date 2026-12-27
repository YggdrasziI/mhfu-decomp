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
        arg0->unk10D0[4] = (u8) *(u8 *)((char *)arg1 + 4);
        arg0->unk10D0[5] = (u8) *(u8 *)((char *)arg1 + 5);
        arg0->unk10D0[6] = (u8) *(u8 *)((char *)arg1 + 6);
        arg0->unk10D0[7] = (u8) *(u8 *)((char *)arg1 + 7);
        arg0->unk10D0[8] = (u8) *(u8 *)((char *)arg1 + 8);
        arg0->unk10D0[9] = (u8) *(u8 *)((char *)arg1 + 9);
        arg0->unk10D0[10] = (u8) *(u8 *)((char *)arg1 + 0xA);
        arg0->unk10D0[11] = (u8) *(u8 *)((char *)arg1 + 0xB);
        arg0->unk10D0[12] = (u8) *(u8 *)((char *)arg1 + 0xC);
        arg0->unk10D0[13] = (u8) *(u8 *)((char *)arg1 + 0xD);
        arg0->unk10D0[14] = (u8) *(u8 *)((char *)arg1 + 0xE);
        arg0->unk10D0[15] = (u8) *(u8 *)((char *)arg1 + 0xF);
        arg0->unk10D0[16] = (u8) *(u8 *)((char *)arg1 + 0x10);
        arg0->unk10D0[17] = (u8) *(u8 *)((char *)arg1 + 0x11);
        arg0->unk10D0[18] = (u8) *(u8 *)((char *)arg1 + 0x12);
        arg0->unk10D0[19] = (u8) *(u8 *)((char *)arg1 + 0x13);
        return;
    }
    temp_a0_i = temp_a2;
    *(u8 *) &((E4 *) arg0->unk10D0)[temp_a0_i] = (u8) *(u8 *)arg1;
    *(u8 *) &((E4 *) &arg0->unk10D0[1])[temp_a0_i] = (u8) arg1->unk1;
    *(u8 *) &((E4 *) &arg0->unk10D0[2])[temp_a0_i] = (u8) arg1->unk2;
    *(u8 *) &((E4 *) &arg0->unk10D0[3])[temp_a0_i] = (u8) arg1->unk3;
}
