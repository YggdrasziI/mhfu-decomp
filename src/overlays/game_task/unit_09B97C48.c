/* unit_09B97C48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B97C48_game_task.
 */
#include "unk_nodes.h"

/* Releases the object held at +0x44 of each entry (0x60 bytes each, from +0xF0),
 * as many entries as the kind (+0xD) has. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Part {
    char pad0[0x44];
    char *ent;
    char pad1[0x60 - 0x44 - 4];
} Part;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09C0A8A8_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);

void func_09B97C48_game_task(Unk09C18FD0_502C *self) {
    Part *p = (Part *)((char *)self + 0xF0);
    s16 n = D_09C0A8A8_game_task[self->unkD];
    s16 i;

    for (i = 0; i < n; i++, p++) {
        if (p->ent != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, p->ent);
            p->ent = 0;
        }
    }
}
