/* unit_09AA0250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0250_lobby_task.
 */

#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

extern char D_09B051F8_lobby_task[];

void func_09AA0250_lobby_task(Unk09B23698 *arg0) {
    *(char **)&arg0->unkC = D_09B051F8_lobby_task;
    arg0->unk27 = 2;
}
