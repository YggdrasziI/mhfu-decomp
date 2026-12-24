/* unit_09A9FA10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9FA10_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B054F8_lobby_task;
extern u16 D_09B054FA_lobby_task;
extern u16 D_09B054FC_lobby_task;
extern char D_09B063F8_lobby_task[];

extern int sprintf(char *, char *, ...);
extern u8 func_08830850(Unk089CBBEC *, char *);
extern char *func_08851528(Unk089CC438 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A9FA10_lobby_task(Unk09B22D70 *arg0, u16 arg1) {
    char buf[0x100];
    char *a;
    char *name;
    char *b;

    a = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054F8_lobby_task);
    name = func_08851528(D_089CC438, arg1);
    b = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054FA_lobby_task);
    sprintf(buf, D_09B063F8_lobby_task, a, name, b,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054FC_lobby_task));
    func_08830850(D_089CBBEC, buf);
}
