/* unit_08849BCC: 0x08849BCC-0x08849CAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_08849BCC */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_0881C520(Unk089CBBEC *, s32, u16);
extern void func_0886A054(Unk08A62C7C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_08849BCC(Unk089CBBEC *arg0, s32 arg1) {
    if (func_0884FA5C(D_089CC438, 0) == 1) {
        return 8;
    }
    if (arg0->unk1115 == 1) {
        return arg1;
    }
    if (arg0->unk57E == 0) {
        func_0881C520(arg0, arg1, 0xA0);
        if ((u16)arg1 & 0x4000) {
            if (arg0->unk537 == 0) {
                func_0886A054(D_08A62C7C);
                arg0->unk57E += 1;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            return 0x2000;
        }
        return arg1;
    }
    return 0;
}
