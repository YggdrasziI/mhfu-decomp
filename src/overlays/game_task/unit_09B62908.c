/* unit_09B62908: func_09B62908_game_task, overlay game_task.ovl (ULES01213)
 * Stores the object in D_09C18FD0_game_task, builds 0x60 entries of 0x40
 * bytes at +0x50A0 with func_0890BEC0 (func_09B629A8_game_task /
 * func_09B62978_game_task), calls func_08859AE4 on +0x5000 with the object
 * and 0x5000, clears +0x502C..+0x5034 and the byte at +0x5028, returns the
 * object. Offsets are raw; bounds are a hypothesis.
 */

#include "unk_nodes.h"

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern int func_0890BEC0(UnkObj_A_80 *, char *, char *, s32, s32);
extern void func_08859AE4(void *, void *, s32);
extern char *func_09B629A8_game_task(char *);
extern char **func_09B62978_game_task(char **);

Unk09C18FD0 *func_09B62908_game_task(Unk09C18FD0 *p) {
    D_09C18FD0_game_task = p;
    func_0890BEC0((UnkObj_A_80 *)p->unk50A0, (char *)func_09B629A8_game_task,
                  (char *)func_09B62978_game_task, 0x40, 0x60);
    func_08859AE4(&p->unk5000, p, 0x5000);
    p->unk502C = 0;
    p->unk5030 = 0;
    p->unk5034 = 0;
    p->unk5028 = 0;
    return p;
}
