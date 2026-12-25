/* unit_08891E0C: 0x08891E0C-0x08891F1C (ULES01213) */
#include "unk_empty.h"
#include "unk_text.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CBBE8 *D_089CBBE8;
extern void memset(void *, s32, s32);
extern u16 func_0881629C(Unk089CBBE8 *, u8 **);
extern s32 func_088165FC(Unk089CBBE8 *, s32);
extern s32 func_08893198(Unk08A631A8 *, u16);
extern void func_08893390(Unk08A631A8 *);

void func_08891E0C(Unk08A631A8 *arg0, u8 *arg1, s32 arg2) {
    u16 c;

    memset(arg0->unk22608, 0, 0x360);
    while (*arg1 != 0) {
        c = func_0881629C(D_089CBBE8, &arg1);
        c = func_088165FC(D_089CBBE8, c);
        if (c == 0) {
            break;
        }
        if (c == 0xA || c == 0x20 || c == 0xA0 || c == 0x2002 || c == 0x2003 || c == 0x3000) {
            continue;
        }
        if (arg0->unk162 < arg0->unk11E - 1 && func_08893198(arg0, c)) {
            arg0->unk162 += 1;
        }
    }
    func_08893390(arg0);
}
