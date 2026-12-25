/* unit_09AA06B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA06B0_lobby_task.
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

extern void func_09AA0700_lobby_task(Unk09B23698 *);
extern void func_09AA07E0_lobby_task(Unk09B23698 *);

void func_09AA06B0_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk24) {
    case 0:
        func_09AA0700_lobby_task(arg0);
        break;
    case 1:
        func_09AA07E0_lobby_task(arg0);
        break;
    }
}
