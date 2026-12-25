/* unit_09B92BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92BC0_game_task.
 * Loads the model of the object for its kind (+0xD) and variant (+0x8B).
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s16 D_09C0A9E8_game_task[];
extern char D_09C09118_game_task[];
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);

void func_09B92BC0_game_task(Unk09C18FD0_502C *p, char *e) {
    s16 n;
    u8 kind = p->unkD;

    switch (kind) {
    case 0xC:
    case 0xE:
        n = 0;
        break;
    default:
        n = p->unk8B;
        break;
    }
    func_09B674C0_game_task((Unk09C18FD0_502C *)(char *)p, (UnkObj_A *)e, n + D_09C0A9E8_game_task[kind], D_09C09118_game_task);
}
