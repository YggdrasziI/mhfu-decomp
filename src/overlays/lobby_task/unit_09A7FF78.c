/* unit_09A7FF78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FF78_lobby_task.
 */
#include "unk_shop.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void *memset(void *, int, unsigned int);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09A7FF78_lobby_task(Unk09B23698 *o) {
    Unk088CE05C *p;

    memset(&D_09B22D70_lobby_task->unk2C, 0, sizeof(D_09B22D70_lobby_task->unk2C));
    o->unk21 = 0;
    o->unk4C = 0;
    o->unk24 = 0;
    o->unk25 = 0;
    o->unk26 = 0;
    o->unk22 = 0;
    o->unk2A = 0;
    o->unk10 = o->unk6C;
    o->unk29 = 0;
    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    o->unk0 = p;
    o->unk4 = (struct Unk089BB034 *)p->unk2F4;
}
