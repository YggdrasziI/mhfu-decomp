/* unit_088345FC: 0x088345FC-0x08834664 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void func_08825DA8(Unk089CBBEC *);
extern void func_088392F4(Unk089CBBEC *, Unk089CC438 *);
extern void func_08890E08(Unk08A631A8 *, s8);

void func_088345FC(Unk089CBBEC *arg0) {
    arg0->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8(arg0);
    if (D_089CC438->unk6AF0E == 0xD) {
        func_088392F4(arg0, D_089CC438);
    }
}
