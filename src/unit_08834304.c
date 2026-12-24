/* unit_08834304: 0x08834304-0x08834400 (ULES01213) */
#include "unk_main.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;

extern s32 func_08834D04(Unk089CBBEC *);
extern s32 func_088345B8(Unk089CBBEC *, s32);
extern s32 func_08834B0C(Unk089CBBEC *, s32);
extern void func_0882A168(Unk089CBBEC *);
extern void func_08825D38(Unk089CBBEC *);
extern void func_088345FC(Unk089CBBEC *);
extern void func_08834664(Unk089CBBEC *);
extern void func_088346D8(Unk089CBBEC *);
extern void func_08823A50(Unk089CBBEC *);

void func_08834304(Unk089CBBEC *arg0) {
    s32 r = func_08834D04(arg0) & 0xFFFF;

    switch (arg0->unk52C) {
    case 0:
        (arg0->unk52C)++;
    case 1:
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
            arg0->unk606 = 0;
            if (arg0->unk600 <= 0) {
                arg0->unk600 = 0;
            } else {
                (arg0->unk600)--;
            }
        }
        if (arg0->unk5F0 == 0) {
            if (func_088345B8(arg0, r) == 0) {
                func_08834B0C(arg0, r);
            }
            func_0882A168(arg0);
        }
        break;
    }
    func_08825D38(arg0);
    func_088345FC(arg0);
    func_08834664(arg0);
    func_088346D8(arg0);
    func_08823A50(arg0);
}
