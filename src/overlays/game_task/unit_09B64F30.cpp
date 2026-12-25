/* unit_09B64F30: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B64F30_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B64F30_game_task: if func_08865BAC accepts the entity and
 * func_09B8B668_game_task fills a stack buffer and a halfword from
 * ent + 0x200, allocates a 0xF0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09B89268_game_task and
 * initialises it with func_09B89908_game_task. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_09B8B668_game_task(char *, void *, u16 *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B89268_game_task(Unk09C18FD0_502C *);
extern void func_09B89908_game_task(Unk09C18FD0_502C *, Unk09AC46B0 *, s32, s32, void *, u16);
void func_09B64F30_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 a2, s32 a3);
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xF0);
    p = func_09B67158_game_task(0xF0, mem);
    if (p != 0) {
        p = func_09B89268_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B64F30_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 a2, s32 a3) {
    char buf[30];
    u16 h;
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        if ((u8)func_09B8B668_game_task((char *)ent + 0x200, buf, &h) == 1) {
            mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
            p = mem != 0 ? make(mem) : 0;
            if (p != 0) {
                func_09B89908_game_task((Unk09C18FD0_502C *)p, ent, a2, a3, buf, h);
            }
        }
    }
}
