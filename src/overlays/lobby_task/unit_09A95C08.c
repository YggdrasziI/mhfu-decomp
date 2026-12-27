/* unit_09A95C08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C08_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void *func_09A9F320_lobby_task(Unk09B22D70 *, u8);
extern u16 func_09A9F850_lobby_task(Unk09B22D70 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A95C90_lobby_task(Unk09B22D70 *, Unk089BB034 *, s32);

void func_09A95C08_lobby_task(Unk09B22D70 *p, Unk089BB034 *a1) {
    p->unk2C.unk8 = 0;
    p->unk2C.unkC = 0;
    p->unk2C.unk10 = 0;
    *(char **)&p->unk2C = func_09A9F320_lobby_task(p, a1->unk480);
    p->unk2C.unkF = a1->unk480;
    p->unk2C.unk12 = func_09A9F850_lobby_task(p);
    func_09A7BA50_lobby_task(p, 0xC);
    func_09A95C90_lobby_task(p, a1, 0);
    if ((s8)a1->unk483 == 0) {
        (*(s8 *)&a1->unk483)++;
    }
}
