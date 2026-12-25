/* unit_09A7B928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B928_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09A0FDC4 *D_09A0FDC4;
extern void func_09A78AA8_lobby_task(Unk09A0FDC4 *);

void func_09A7B928_lobby_task(Unk09B22D70 *arg0) {
    arg0->unk8 = 1;
    arg0->unk0 = 0x33;
    func_09A78AA8_lobby_task(D_09A0FDC4);
}
