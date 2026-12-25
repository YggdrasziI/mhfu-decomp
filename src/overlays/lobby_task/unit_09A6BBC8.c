/* unit_09A6BBC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BBC8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { u16 w[10]; } Box;

extern u16 D_09B05528_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Box D_09B03198_lobby_task[];
extern Unk089CBBEC *D_089CBBEC;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FC50(Unk089CBBEC *, Box *, char *, s32);

void func_09A6BBC8_lobby_task(Unk09B22D70_DA88 *arg0, s32 arg1, u8 arg2) {
    char *s;

    if (arg1 < 0) {
        s = 0;
    } else {
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05528_lobby_task[arg1]);
    }
    func_0882FC50(D_089CBBEC, &D_09B03198_lobby_task[arg2], s, 0xFF);
}
