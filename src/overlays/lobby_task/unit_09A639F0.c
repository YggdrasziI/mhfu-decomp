/* unit_09A639F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A639F0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D893C(char *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A64290_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A63B88_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A63B28_lobby_task(Unk09B22D70_DAE0 *);

void func_09A639F0_lobby_task(Unk09B22D70_DAE0 *arg0) {
    char *obj = (char *)arg0;
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    s32 w = *(s32 *)((char *)pl + 0x2F4);

    switch (*(s8 *)obj) {
    case 0:
        func_09A95C08_lobby_task(D_09B22D70_lobby_task);
        *(s8 *)obj += 1;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            *(s8 *)obj += 1;
            *(s8 *)(obj + 1) = 0;
        }
        break;
    case 2:
        switch (func_09A64290_lobby_task((Unk09B22D70_DAE0 *)obj)) {
        case 0:
        case 3:
            func_09A63B88_lobby_task((Unk09B22D70_DAE0 *)obj);
            *(s8 *)obj += 1;
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            *(s8 *)obj += 1;
        }
        break;
    case 4:
        func_088D893C((char *)pl, w);
        func_09A63B28_lobby_task((Unk09B22D70_DAE0 *)obj);
        break;
    }
}
