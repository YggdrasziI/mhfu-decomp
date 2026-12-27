/* unit_09ABE3A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE3A8_lobby_task.
 */
#include "unk_game.h"
#include "unk_classes.h"

typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_09ABE3A8_lobby_task(Unk089BB034 *o) {
    if (D_089CC438->unk6AF0E == 13) {
        if (o->unk485 & 1) {
            o->unk485 ^= 1;
        }
        if (o->unk485 & 2) {
            o->unk485 ^= 2;
        }
    }
}
