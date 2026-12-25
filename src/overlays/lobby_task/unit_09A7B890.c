/* unit_09A7B890: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B890_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A0FDC4 *D_09A0FDC4;
extern void func_09A78A10_lobby_task(Unk09A0FDC4 *);

void func_09A7B890_lobby_task(Unk09B22D70 *arg0) {
    arg0->unk24 = -1;
    *(u8 *)((char *)D_089CC438 + 0x6AF18) = 4;
    D_089CC438->unk6AF19 = 0;
    arg0->unk0 = 0x29;
    func_09A78A10_lobby_task(D_09A0FDC4);
}
