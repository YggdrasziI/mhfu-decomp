/* unit_09AAE270: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAE270_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B22D70_12B10 *D_09B0FF80_lobby_task;
extern s32 func_09A60FC8_lobby_task(Unk09B22D70_12B10 *);
extern void func_09AAF5D8_lobby_task(UnkObj_A *);
extern void func_09AAD250_lobby_task(UnkObj_A *);
void func_09AAE270_lobby_task(UnkObj_A *p);
}

void func_09AAE270_lobby_task(UnkObj_A *p) {
    if (p->unk1E6 == D_089CC438->unk28) {
        if (*(s32 *)D_09B22D70_lobby_task == 0x18 || (u8)func_09A60FC8_lobby_task(D_09B0FF80_lobby_task) == 1) {
            func_09AAF5D8_lobby_task(p);
        } else if (D_09B22D70_lobby_task->unk8 == 0) {
            func_09AAD250_lobby_task(p);
        }
    }
}
