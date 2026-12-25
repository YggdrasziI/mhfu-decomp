/* unit_088F368C: 0x088F368C-0x088F383C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * A list of nine entries: the pad moves the cursor (+0xE) up and down, with a
 * sound for each move; the other buttons go to func_088F383C.
 */
#include "unk_game.h"
#include "unk_cards.h"
#include "unk_sound.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, unsigned char);
extern void func_088F383C(Unk09A5242C *, u16, Unk089CC438_4A58 *);
extern void func_088F6450(Unk09A5242C *, Unk089CC438_4A58 *, s32);

s32 func_088F368C(Unk09A5242C *arg0, u16 arg1, Unk089CC438_4A58 *arg2) {
    s32 ret;

    ret = 0;
    switch (arg0->unkD) {
    case 0:
        arg0->unkE = 0;
        arg0->unkA72C = 0;
        arg0->unkD = arg0->unkD + 1;
    case 1:
        if (arg1 & 0x100) {
            arg0->unkE = arg0->unkE - 1;
            if (arg0->unkE < 0) {
                arg0->unkE = 8;
            }
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x200) {
            arg0->unkE = arg0->unkE + 1;
            if (arg0->unkE > 8) {
                arg0->unkE = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x2000) {
            ret = 0x2000;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            func_088F383C(arg0, arg1, arg2);
        }
        break;
    }
    func_088F6450(arg0, arg2, arg0->unkE);
    return ret | (arg1 & 8);
}
