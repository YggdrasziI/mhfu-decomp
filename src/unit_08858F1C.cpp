/* unit_08858F1C: 0x08858F1C-0x08858FF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. Its
 * initialised array (0x0899CCFC-0x0899CD24, in .data) is linked from this
 * unit.
 *
 * C++: bool test.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

void func_08858F1C(Unk089CC438 *arg0, u16 arg1) {
    u16 ids[20] = {
        0x12E, 0x32F, 0x2B9, 0x2C3, 0x278, 0x272, 0x229, 0x20D, 0x254, 0x263,
        0x2EC, 0x2E4, 0x2D8, 0x2B8, 0x228, 0x20C, 0x2A3, 0x227, 0x20B, 0,
    };

    if ((bool) (arg0->unk6AF14 & 1) == 0) {
        u32 cur = 0;
        u32 n;
        u16 *p;

        if (ids[0] != 0) {
            u16 id = D_08A62C7C->unk682;

            p = ids;
            do {
                if (id == *p) {
                    break;
                }
                p++;
                cur++;
            } while (*p != 0);
        }
        n = 0;
        if (ids[0] != 0) {
            p = ids;
            do {
                if (arg1 == *p) {
                    break;
                }
                p++;
                n++;
            } while (*p != 0);
        }
        if (n < cur) {
            D_08A62C7C->unk682 = arg1;
        }
    }
}

}