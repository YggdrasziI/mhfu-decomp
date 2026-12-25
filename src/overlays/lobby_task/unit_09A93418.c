/* unit_09A93418: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93418_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Keeps the chosen line and pays the fee of 300. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

void func_09A93418_lobby_task(Unk09B22D70_12BA8 *arg0) {
    arg0->unk3 = arg0->unk2;
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    func_0884FBA4(D_089CC438, -300);
}
