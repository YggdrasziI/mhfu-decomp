/* unit_09B77C58: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77C58_game_task.
 * Loads the model of the object for its kind (+0xD) and variant (+0x8B).
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s16 D_09C00F68_game_task[];
extern char D_09C005C8_game_task[];
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);

void func_09B77C58_game_task(Unk09C18FD0_502C *p, char *e) {
    s16 n;
    u8 kind = p->unkD;

    switch (kind) {
    case 0xC:
    case 0xF:
    case 0x18:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x22:
    case 0x1C:
    case 0x28:
    case 0x29:
        n = 0;
        break;
    default:
        n = p->unk8B;
        break;
    }
    func_09B674C0_game_task((Unk09C18FD0_502C *)(char *)p, (UnkObj_A *)e, n + D_09C00F68_game_task[kind], D_09C005C8_game_task);
}
