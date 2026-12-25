/* unit_08894754: 0x08894754-0x08894874 (ULES01213) */
#include "unk_empty.h"
#include "unk_text.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBE8 *D_089CBBE8;
extern s32 func_08816460(Unk089CBBE8 *, u8 **);
extern s32 func_0881629C(Unk089CBBE8 *, u8 **);
extern s32 func_088165FC(Unk089CBBE8 *, u16);

void func_08894754(Unk08A631A8 *arg0, u8 *arg1, s32 arg2) {
    u16 *dst;
    s32 count;
    u8 mode;
    u16 c;

    dst = (u16 *) (arg0->unk22CF8 + arg0->unk160);
    count = 0;
    if (*arg1 != 0) {
        mode = arg2;
        do {
            if (mode == 1) {
                c = func_08816460(D_089CBBE8, &arg1);
            } else {
                c = func_088165FC(D_089CBBE8, func_0881629C(D_089CBBE8, &arg1));
            }
            *dst = c;
            dst++;
            arg0->unk160 += 2;
            if (arg0->unk160 >= 0x3000) {
                arg0->unk160 = 0x2FFE;
                dst = (u16 *) (arg0->unk22CF8 + arg0->unk160);
                count++;
            }
        } while (*arg1 != 0);
    }
    *dst = 0;
    if (count == 0) {
        arg0->unk160 += 2;
        if (arg0->unk160 >= 0x3000) {
            arg0->unk160 = 0x2FFE;
        }
    }
}
