/* unit_088307BC: 0x088307BC-0x08830850 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
extern Unk089CC438 *D_089CC438;

u8 func_088307BC(Unk089CBBEC *arg0, char *arg1) {
    s32 temp_t0_i;

    if (arg0->unk10F8 >= 0x13) {
        return 0xFFU;
    }
    D_089CC438->unk380 = (u8) ((D_089CC438->unk380 + 1) & 0x7F);
    temp_t0_i = (s8) ((s32) (arg0->unk10F9 + arg0->unk10F8) % 20);
    arg0->unkE28[temp_t0_i].unk1B = (u8) D_089CC438->unk380;
    arg0->unkE28[temp_t0_i].unk1A = 0xFF;
    arg0->unkE28[temp_t0_i].unk20 = arg1;
    arg0->unk10F8 = (s8) (arg0->unk10F8 + 1);
    return D_089CC438->unk380;
}
