/* unit_088346D8: 0x088346D8-0x08834730 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef int s32;

extern Unk08A631A8 *D_08A631A8;
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08830D3C(Unk089CBBEC *);
extern void func_08890E08(Unk08A631A8 *, s8);

void func_088346D8(Unk089CBBEC *arg0) {
    arg0->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8(arg0);
    if (arg0->unk5F0 != 0) {
        func_08830D3C(arg0);
        arg0->unk5F0 = 0;
    }
}
