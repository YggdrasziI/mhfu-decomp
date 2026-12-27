/* unit_088D61CC: 0x088D61CC-0x088D6388 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088D6108 and unit_088D6388.
 *
 * Copies the three words and the two 16-bit values at D_08A62C68 to +0x480
 * (and the words again to +0x48C), masks or clears them by the result of
 * func_08830F74 and the flags at +0x614, and counts at +0x61C the calls
 * with bit 0x100 set in the first word (reset by the same bit of the
 * second).
 *
 * C++: bool conversions.
 */
#include "unk_objects.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern s32 D_08A62C68;
extern s32 D_08A62C6C;
extern s32 D_08A62C70;
extern u16 D_08A62C78;
extern u16 D_08A62C7A;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_08830F74(Unk089CBBEC *);

void func_088D61CC(Unk088CE05C *arg0) {
    s32 flags;

    *(s32 *)&arg0->unk480 = D_08A62C68;
    arg0->unk484 = D_08A62C6C;
    *(s32 *)&arg0->unk488 = D_08A62C70;
    arg0->unk49C = D_08A62C78;
    arg0->unk49E = D_08A62C7A;
    arg0->unk48C = D_08A62C68;
    *(s32 *)&arg0->unk490 = D_08A62C6C;
    arg0->unk494 = D_08A62C70;
    if ((u8) func_08830F74(D_089CBBEC) == 0 && (bool) ((flags = arg0->unk614) & 2) == 0 && (bool) (flags & 0x200) == 0) {
        if ((bool) (flags & 1) == 1) {
            *(s32 *)&arg0->unk480 &= 0xF00200;
            arg0->unk484 &= 0xF00000;
            *(s32 *)&arg0->unk488 &= 0xF00000;
        }
    } else {
        if ((u8) func_08830F74(D_089CBBEC) == 1) {
            *(s32 *)&arg0->unk480 &= 0xF00100;
            arg0->unk484 &= 0xF00100;
            *(s32 *)&arg0->unk488 &= 0xF00100;
        } else {
            *(s32 *)&arg0->unk480 = 0;
            arg0->unk484 = 0;
            *(s32 *)&arg0->unk488 = 0;
        }
        arg0->unk48C = 0;
        *(s32 *)&arg0->unk490 = 0;
        arg0->unk494 = 0;
        arg0->unk498 = 0;
    }
    if (arg0->unk484 & 0x100) {
        arg0->unk61C = 0;
    } else if (*(s32 *)&arg0->unk480 & 0x100) {
        arg0->unk61C++;
    }
    if (D_089CBBEC->unk528 & 0x20) {
        arg0->unk484 &= ~1;
    }
}

}
