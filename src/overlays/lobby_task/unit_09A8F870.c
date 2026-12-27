/* unit_09A8F870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F870_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B04E1E_lobby_task;
extern char D_09B04BE0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern int sprintf(char *, char *, ...);
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A8F678_lobby_task(Unk09B22D70_A780 *);
extern void func_09A8F830_lobby_task(Unk09B22D70_A780 *);

u8 func_09A8F870_lobby_task(Unk09B22D70_A780 *arg0) {
    Unk09B22D70_A780_20 *ent = (Unk09B22D70_A780_20 *)func_09A8F678_lobby_task(arg0);

    if (ent != 0) {
        sprintf(arg0->unkE4, D_09B04BE0_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[ent->unk6]),
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E1E_lobby_task),
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[ent->unk7]));
        if (ent->unk5 != 0) {
            arg0->unk104 = 1;
        } else {
            arg0->unk104 = 0;
        }
        func_09A8F830_lobby_task(arg0);
        if (*(u16 *)(arg0->unkA2) == 0) {
            arg0->unk105 = 0;
        } else {
            arg0->unk105 = 1;
        }
        func_088530C4(D_089CC438, arg0->unkA2, 1);
        return 1;
    }
    return 0;
}
