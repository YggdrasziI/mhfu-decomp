/* unit_08839688: 0x08839688-0x08839824 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 */
#include "unk_cards.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A5242C *D_09A5242C;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_088F0020(Unk09A5242C *);
extern s32 func_088F0088(Unk09A5242C *, s32, s32);

s32 func_08839688(Unk089CBBEC *arg0, s32 arg1) {
    switch (arg0->unk57E) {
    case 0:
        if ((u16)arg1 & 0x4000) {
            switch (arg0->unk57F) {
            case 2:
                if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
                    goto accept;
                }
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            case 0:
            case 1:
            case 3:
            accept:
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                (arg0->unk57E)++;
                arg0->unk5E8 &= ~4;
                func_088F0020(D_09A5242C);
                return 0;
            }
        }
        func_0881C2E4(arg0, &arg0->unk57F, arg1, 4);
        arg0->unk5FC = arg0->unk57F + 0xE;
        break;
    case 1:
        arg1 = (u16)func_088F0088(D_09A5242C, arg1, arg0->unk57F);
        if (arg1 & 0x2000) {
            (arg0->unk57E)--;
            arg1 = 0;
            arg0->unk5E8 |= 4;
        }
        break;
    }
    return arg1;
}
