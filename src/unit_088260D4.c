/* unit_088260D4: 0x088260D4-0x0882619C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_088291B4(Unk089CBBEC *, s8, s32);
extern s32 func_08852F58(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_088260D4(Unk089CBBEC *arg0, u16 arg1) {
    s32 var_a2;
    s32 temp_a0;
    s32 temp_a1;
    s8 temp_v0;

    temp_a1 = arg0->unk5E8;
    arg0->unk5E8 = (s32) (temp_a1 & ~4);
    if (func_08852F58(D_089CC438) != 0) {
        temp_a0 = arg1 & 0xFFFF;
        if (temp_a0 & 0xA0) {
            if (!(temp_a0 & 0x80)) {
                var_a2 = 1;
            } else {
                var_a2 = -1;
            }
            temp_v0 = func_088291B4(arg0, arg0->unk5D9, var_a2);
            if (arg0->unk5D9 != temp_v0) {
                arg0->unk5D9 = temp_v0;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0U);
            }
        }
    } else {
        arg0->unk5D9 = -1;
    }
}
