/* unit_08844654: 0x08844654-0x0884469C (ULES01213)
 *
 * Bounds (hypothesis): 1 test on a call result, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern u8 func_088D6AC8(UnkObj_A *a, int b);
extern int func_088568AC(Unk089CC438 *p, u16 a);

int func_08844654(Unk089CBBEC *unused, UnkObj_A *a) {
    u8 v = func_088D6AC8(a, 0x33);

    if (v != 0) {
        return v == 0x85;
    }
    return func_088568AC(D_089CC438, 0x35F) != 0;
}
