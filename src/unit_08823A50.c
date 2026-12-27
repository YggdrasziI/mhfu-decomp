/* unit_08823A50: 0x08823A50-0x08823AE4 (ULES01213)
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
extern void func_08823B58(Unk089CBBEC *);
extern void func_08825DA8(Unk089CBBEC *);
extern u8 func_088567B4(Unk089CC438 *);
extern void func_0885A1B8(Unk089CBBEC_E28 *);
extern void func_08890E08(Unk08A631A8 *, s8);

#pragma optimize_for_size off

void func_08823A50(Unk089CBBEC *arg0) {
    s32 i;

    if ((u8)func_088567B4(D_089CC438) != 1) {
        arg0->unk534 = 0xE;
        func_08890E08(D_08A631A8, 5);
        func_08825DA8(arg0);
        func_08823B58(arg0);
        for (i = 0; i < 20; i++) {
            if (arg0->unkE28[i].unk0 != 0) {
                func_0885A1B8(&arg0->unkE28[i]);
            }
        }
    }
}
