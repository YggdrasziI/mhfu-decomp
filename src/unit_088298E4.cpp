/* unit_088298E4: 0x088298E4-0x08829928 (ULES01213)
 *
 * Bounds (hypothesis): 1 pointer chosen by a bool flag, between unrelated code.
 *
 * C++: the code only matches when compiled as C++ (notes/COMPILER.md).
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern char D_09B03F40_lobby_task[];

char *func_088298E4(Unk089CBBEC *arg0) {
    if ((bool)(D_089CC438->unk6AF14 & 1) == true) {
        return D_09B03F40_lobby_task;
    }
    return ((char *)D_08A62C7C->unk68);
}

}
