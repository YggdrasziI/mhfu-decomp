/* unit_09ABE400: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE400_lobby_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_classes.h"

typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

void func_09ABE400_lobby_task(Unk089BB034 *o) {
    if (D_089CC438->unk6AF0E == 13) {
        if (o->unk485 & 1) {
            D_08A62D8C->unk562466 = o->unk485;
        } else {
            D_08A62D8C->unk562466 = 0;
        }
    }
}
