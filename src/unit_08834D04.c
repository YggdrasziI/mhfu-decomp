/* unit_08834D04: 0x08834D04-0x08834D3C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly
 * (text_08834B0C and text_08834D3C).
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FB6C(Unk089CC438 *arg0);

s32 func_08834D04(Unk089CBBEC *arg0) {
    Unk089CBBEC_1118 *p = (Unk089CBBEC_1118 *)&arg0->unk1118;

    if (p->unk5 == 0) {
        return func_0884FB6C(D_089CC438);
    }
    return p->unk6;
}
