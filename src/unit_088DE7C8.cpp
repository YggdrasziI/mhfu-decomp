/* unit_088DE7C8: 0x088DE7C8-0x088DE804 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088DE6EC, still in assembly
 * (text_088DE6EC), and unit_088DE804.
 *
 * Tells whether the byte at +0x6ADDD of D_089CC438 is set and the one at
 * +0x480 clear.
 *
 * C++: bool conversion. Takes one unused argument: func_09A66098_game_task
 * passes D_09A4F0D0.
 */
#include "unk_files.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;

s32 func_088DE7C8(Unk09A4F0D0 *unused) {
    s32 r = 0;

    if (D_089CC438->unk6ADDD) {
        if ((bool) D_089CC438->unk480 ^ 1) {
            r = 1;
        }
    }
    return r;
}

}
