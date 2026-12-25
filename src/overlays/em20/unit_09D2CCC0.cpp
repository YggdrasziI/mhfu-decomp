/* unit_09D2CCC0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2CCC0_em20.
 * Same code as func_09D2D158_em01 (src/overlays/em01/unit_09D2D158.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* em01 overlay: func_09D2CCC0_em20 */

extern "C" {
extern Unk089CC438 *D_089CC438;

void func_09C8A430(void *arg0, int arg1, int arg2, float arg3);
void func_09D2CCC0_em20(Unk089BBA8C *arg0);
}

void func_09D2CCC0_em20(Unk089BBA8C *arg0)
{
    if (D_089CC438->unk1C % 5 == 0) {
        func_09C8A430((void *)arg0, 10, 0, 1.0f);
    }
}
