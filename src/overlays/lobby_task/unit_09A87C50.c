/* unit_09A87C50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87C50_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern int strcpy(char *, char *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern Unk09A87D08_r *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern Unk09A87D08_r *func_09A87D18_lobby_task(Unk09B23820 *, u16);
extern char *func_09A8A4B0_lobby_task(Unk09B23820 *, s32);

void func_09A87C50_lobby_task(Unk09B23820 *arg0) {
    Unk09A87D08_r *text;

    if (func_09A7BFA8_lobby_task(D_09B22D70_lobby_task) == 1) {
        text = func_09A87D08_lobby_task(arg0, arg0->unk58);
    } else {
        arg0->unk58 = arg0->unk80[arg0->unk5A][arg0->unk60];
        text = func_09A87D18_lobby_task(arg0, arg0->unk58);
    }
    strcpy(D_089CC438->unk428, func_09A8A4B0_lobby_task(arg0, 0));
    arg0->unk6C = (char *)text->unk4;
}
