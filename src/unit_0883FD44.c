/* unit_0883FD44: 0x0883FD44-0x0883FDF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08830D3C(Unk089CBBEC *);
extern void func_08846FAC(Unk089CBBEC *);
extern void func_08847CB0(Unk089CBBEC *);
extern void func_088487B8(Unk089CBBEC *);
extern s32 func_088567B4(Unk089CC438 *);
extern void func_08890E08(Unk08A631A8 *, s8);

void func_0883FD44(Unk089CBBEC *arg0) {
    if ((func_088567B4(D_089CC438) & 0xFF) != 1) {
        arg0->unk534 = 0xB;
        func_08890E08(D_08A631A8, 2);
        func_08825DA8(arg0);
        func_08846FAC(arg0);
        if ((arg0->unk604 == 0) && (arg0->unk52F == 0) && (arg0->unk52D == 0)) {
            func_08847CB0(arg0);
            func_088487B8(arg0);
        }
        if (arg0->unk5F0 != 0) {
            func_08830D3C(arg0);
            arg0->unk5F0 = 0;
        }
    }
}
