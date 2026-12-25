/* unit_08834D3C: 0x08834D3C-0x08835098 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_08834D04 and unit_08835098.
 * Its jump table (0x08930F74-0x08930FA8) is linked from this unit.
 *
 * C++: flag tests keep their `sltu` (bool).
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D897C(UnkObj_A *);
extern void func_088277DC(Unk089CBBEC *, UnkObj_A *);
extern s32 func_0881C884(Unk089CBBEC *arg0);
extern s32 func_0881C944(Unk089CBBEC *arg0);
extern s32 func_0881CA34(Unk089CBBEC *arg0);
extern int func_0881CAC8(Unk089CBBEC *p);
extern int func_0881CB0C(Unk089CBBEC *o);
extern s32 func_0881E8F8(Unk089CBBEC *arg0);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);

s32 func_08834D3C(Unk089CBBEC *arg0, u8 arg1) {
    UnkObj_A *obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    s32 ret = 1;

    switch (arg1) {
    case 0:
        ret = func_0881C884(arg0);
        break;
    case 1:
        func_088D897C((UnkObj_A *)((s32 )obj));
        ret = func_0881C944(arg0);
        break;
    case 9:
        func_088D897C((UnkObj_A *)((s32 )obj));
        ret = func_0881E8F8(arg0);
        break;
    case 2:
        ret = func_0881CA34(arg0);
        break;
    case 7:
        func_088277DC(arg0, (UnkObj_A *)((s32 )obj));
        ret = func_0881CAC8(arg0);
        break;
    case 8:
        func_088D897C((UnkObj_A *)((s32 )obj));
        ret = func_0881CB0C(arg0);
        break;
    case 5:
        arg0->unk5E8 |= 4;
        ret = 0;
        arg0->unk5FC = 0xE;
        ((char *)arg0)[0x57E] = 0;
        ((char *)arg0)[0x57F] = 0;
        break;
    case 6:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            s32 count;
            u32 i;
            char *rec;

            arg0->unk5E8 |= 4;
            ((char *)arg0)[0x57E] = 0;
            ((char *)arg0)[0x57F] = 0;
            *(char **)&arg0->unk118C = (char *)&D_089CC438->unk4A0.unk6974C;
            count = 0;
            rec = (char *)D_089CC438;
            for (i = 0; i < 13; i++) {
                if (*(s8 *)(rec + 0x69BEC) != 0) {
                    count++;
                }
                rec += 0x70;
            }
            if ((u8) count != 0) {
                arg0->unk5FC = arg0->unk57F + 0x12;
            } else {
                arg0->unk5FC = 0x15;
            }
            ret = 0;
        }
        break;
    case 10: {
        s8 v;

        ((char *)arg0)[0x609] = D_089CC438->unk6ADDE;
        v = D_089CC438->unk6ADD9;
        switch (v) {
        case 1:
            ((char *)arg0)[0x60A] = 0;
            break;
        case 2:
            ((char *)arg0)[0x60A] = 1;
            break;
        case 3:
            ((char *)arg0)[0x60A] = 2;
            break;
        }
        arg0->unk5E8 |= 4;
        ((char *)arg0)[0x5FE] = 3;
        arg0->unk5FC = 9;
        ((char *)arg0)[0x57F] = 0;
        ret = 0;
        break;
    }
    case 4:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            ((char *)arg0)[0x57E] = 0;
            ((char *)arg0)[0x57F] = 0;
            ((char *)arg0)[0x580] = 0;
            ret = 0;
        }
        break;
    case 12:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            if ((u8) func_08838AB4(arg0, obj->unk298, obj->unk299) == 0) {
                if ((bool) (((Unk088CE05C *)arg0->unk530)->unk614 & 8) == 0) {
                    ((char *)arg0)[0x57E] = 0;
                    ((char *)arg0)[0x57F] = 0;
                    ((char *)arg0)[0x580] = 0;
                    ret = 0;
                }
            }
        }
        break;
    case 3:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            ((char *)arg0)[0x57E] = 0;
            ((char *)arg0)[0x57F] = 0;
            ((char *)arg0)[0x580] = 0;
            ((char *)arg0)[0x5FE] = 0;
            ret = 0;
            arg0->unk5FC = 0xC;
        }
        break;
    case 11:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            ret = 0;
        }
        break;
    }
    return ret;
}

}
