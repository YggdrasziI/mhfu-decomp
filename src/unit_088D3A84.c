/* unit_088D3A84: 0x088D3A84-0x088D3ADC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern unsigned char func_08851DBC(Unk089CC438 *, s32, s32);

void func_088D3A84(Unk088CE05C *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        arg0->unk10E4[i] = func_08851DBC(D_089CC438, arg0->unk1E6, i);
    }
}
