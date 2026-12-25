/* unit_08896A50: 0x08896A50-0x08896AD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_0884FAC4(Unk089CC438 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);

s32 func_08896A50(Unk089CBBEC *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_s2;

    if ((arg2 & 0xFFFF) == *(s8 *)&arg0->unk1111) {
        temp_s2 = arg1 & 0xFFFF;
        if ((func_0884FB38(D_089CC438, temp_s2) & 0xFF) != 1) {
            func_0884FAC4(D_089CC438, temp_s2);
            arg0->unk1113 = arg3;
            return 1;
        }
    }
    return 0;
}
