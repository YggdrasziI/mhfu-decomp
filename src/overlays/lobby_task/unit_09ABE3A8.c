/* unit_09ABE3A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE3A8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_09ABE3A8_lobby_task(UnkObj_A *o) {
    if (D_089CC438->unk6AF0E == 13) {
        if (*(u8 *)&o->pad483[2] & 1) {
            *(u8 *)&o->pad483[2] ^= 1;
        }
        if (*(u8 *)&o->pad483[2] & 2) {
            *(u8 *)&o->pad483[2] ^= 2;
        }
    }
}
