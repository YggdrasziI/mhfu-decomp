/* unit_09A8A480: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A480_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_088553DC(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

void func_09A8A480_lobby_task(Unk09B23820 *arg0) {
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    func_088553DC(D_089CC438);
}
