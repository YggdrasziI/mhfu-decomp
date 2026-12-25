/* unit_09A80968: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80968_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_ui.h"

/* Draws the lower window of the shop on the display list `arg1`. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09A81080_lobby_task(Unk09B23698 *);

void func_09A80968_lobby_task(Unk09B23698 *arg0, s32 arg1) {
    Unk089CBBEC *g;

    g = D_089CBBEC;
    switch (arg1) {
    case 0:
        g->unk534 = 9;
        break;
    case 1:
        g->unk534 = 0xA;
        break;
    case 2:
        g->unk534 = 0xB;
        break;
    case 3:
        g->unk534 = 0xC;
        break;
    case 4:
        g->unk534 = 0xD;
        break;
    case 5:
        g->unk534 = 0xE;
        break;
    }
    func_08890E08(D_08A631A8, arg1);
    func_08825DA8((Unk089CBBEC *)g);
    if (arg0->unk21 >= 6) {
        if ((u32)(arg0->unk29 - 4) > 1) {
            func_09A81080_lobby_task(arg0);
        }
    }
}
