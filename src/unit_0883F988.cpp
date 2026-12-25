/* unit_0883F988: 0x0883F988-0x0883F9F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern u8 func_088DACF8(char *);
extern s32 func_088568AC(Unk089CC438 *, u16);
u8 func_0883F988(Unk089CBBEC *arg0, Unk088CE05C *arg1);
}

u8 func_0883F988(Unk089CBBEC *arg0, Unk088CE05C *arg1) {
    if ((s32)((arg1->unk614 & 0x10) != 0) == 1) {
        return 1;
    }
    if (func_088DACF8((char *)arg1) == 1 && func_088568AC(D_089CC438, 0x369) != 0) {
        return 1;
    }
    return 0;
}
