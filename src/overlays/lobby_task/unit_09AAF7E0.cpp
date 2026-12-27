/* unit_09AAF7E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF7E0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_classes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;

extern "C" {

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

void func_09AAF7E0_lobby_task(Unk089BAF3C *p, Vec *v, s32 a2) {
    *(Vec *)&p->unk1100.x = *v;
    p->unk1110 = a2;
    ((Unk088CE05C *)p)->vfunc_6C(0, 9, 0);
    func_08865A64(p, 0x20000);
    func_088D5C74(p, 1, 6, 0);
    D_09B22D70_lobby_task->unk0 = 0xF;
}

}
