/* unit_0887C724: 0x0887C724-0x0887C81C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_0887C724(Unk08A62CB4 *arg0) {
    if (arg0->unkAA > 0) {
        arg0->unkAA -= 1;
    }
    switch (arg0->unkA4) {
    case 0:
        if (--arg0->unkA8 <= 0) {
            arg0->unkA4 += 1;
        }
        break;
    case 1:
        if (arg0->unkAA > 0) {
            if (!(func_0884FB6C(D_089CC438) & 0x4000)) {
                break;
            }
            if (arg0->unkAA >= 0x32B) {
                break;
            }
        }
        if (arg0->unkC1 != 0) {
            break;
        }
        arg0->unkA4 += 1;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}
